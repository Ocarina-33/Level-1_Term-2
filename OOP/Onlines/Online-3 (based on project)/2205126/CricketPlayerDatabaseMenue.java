
import java.util.ArrayList;
import java.util.Scanner;

public class CricketPlayerDatabaseMenue {

    PlayerDatabase pd = new PlayerDatabase();

    SearchClubs SearchClubs = new SearchClubs();
    //SearchPlayers SearchPlayers = new SearchPlayers();

    private Scanner scanner = new Scanner(System.in);

    public void displayMainMenu() throws Exception {

        pd.ReadFromFile();
        while (true) { // Loop for the main menu
            System.out.println("Main Menu:");
            System.out.println("(1) Search Players");
            System.out.println("(2) Search Clubs");
            System.out.println("(3) Add Player");
            System.out.println("(4) Clubwise Position Count and Countrywise Count");
            System.out.println("(5) Exit System");

            System.out.print("Enter your choice: ");

            int choice = scanner.nextInt();
            scanner.nextLine(); // Consume newline

            switch (choice) {
                case 1:
                    searchPlayersMenu();
                    break;
                case 2:
                    searchClubsMenu();
                    break;
                case 3:
                    addPlayer();
                    break;
                case 4: 
                    ClubCountryPosition();
                    break;
                case 5:
                    writefile();
                    System.out.println("Exiting the system. Goodbye!");
                    return;              // Exit the program
                default:
                    System.out.println("Invalid choice. Please try again.\n");
            }
        }
    }

    private void searchPlayersMenu() {
        while (true) { // Loop for the player search menu
            System.out.println("Player Searching Options:");
            System.out.println("(1) By Player Name");
            System.out.println("(2) By Club and Country");
            System.out.println("(3) By Position");
            System.out.println("(4) By Salary Range");
            System.out.println("(5) Country-wise player count");
            System.out.println("(6) Back to Main Menu");
            System.out.print("Enter your choice: ");

            int choice = scanner.nextInt();
            scanner.nextLine(); // Consume newline

            switch (choice) {
                case 1:
                    searchByPlayerName();
                    break;
                case 2:
                    searchByClubAndCountry();
                    break;
                case 3:
                    searchByPosition();
                    break;
                case 4:
                    searchBySalaryRange();
                    break;
                case 5:
                    displayCountryWiseCount();
                    break;
                case 6:
                    return;                                                // Exit the submenu and return to the main menu
                default:
                    System.out.println("Invalid choice. Please try again.\n");
            }
        }
    }

    private void searchClubsMenu() {
        while (true) {              // Loop for the club search menu
            System.out.println("Club Searching Options:");
            System.out.println("(1) Player(s) with the maximum salary of a club");
            System.out.println("(2) Player(s) with the maximum age of a club");
            System.out.println("(3) Player(s) with the maximum height of a club");
            System.out.println("(4) Total yearly salary of a club");
            System.out.println("(5) Back to Main Menu");
            System.out.print("Enter your choice: ");

            int choice = scanner.nextInt();
            scanner.nextLine(); 

            switch (choice) {
                case 1:
                    searchPlayerWithMaxSalary();
                    break;
                case 2:
                    searchPlayerWithMaxAge();
                    break;
                case 3:
                    searchPlayerWithMaxHeight();
                    break;
                case 4:
                    calculateClubYearlySalary();
                    break;
                case 5:
                    return; // Exit the submenu and return to the main menu
                default:
                    System.out.println("Invalid choice. Please try again.\n");
            }
        }
    }

    private void addPlayer() {
        Scanner scanner = new Scanner(System.in);

        try {
            System.out.println("Enter Player Details:");

            System.out.print("Name: ");
            String name = scanner.nextLine();
        
            if (pd.isPlayerExists(name)) {
                System.out.println("Player with this name already exists");
                return;
            }

            System.out.print("Country: ");
            String country = scanner.nextLine();

            System.out.print("Age: ");
            int age = scanner.nextInt();
            scanner.nextLine();                                   // Consume newline

            System.out.print("Height: ");
            double height = scanner.nextDouble();
            scanner.nextLine();

            System.out.print("Club: ");
            String club = scanner.nextLine();

            System.out.print("Position: ");
            String position = scanner.nextLine();

            System.out.print("Enter Jersey Number (-1 if not applicable): ");
            int jerseyNumber = scanner.nextInt();

            if (jerseyNumber < -1) {
                System.out.println("Invalid jersey number. Defaulting to an empty string.");
                jerseyNumber = -1;
            }

            System.out.print("Weekly Salary: ");
            long weeklySalary = scanner.nextLong();

            Player newPlayer = new Player(name, country, age, height, club, position, jerseyNumber, weeklySalary);

            pd.PlayerList.add(newPlayer);

            pd.CountryCount.put(newPlayer.getCountry(), pd.CountryCount.getOrDefault(newPlayer.getCountry(), 0) + 1);
            System.out.println("Player added successfully!");
            

        } catch (Exception e) {
            System.out.println("Error while adding the player: " + e.getMessage());
        }
    }

    private void searchByPlayerName() {
        System.out.println("Name of the Player?");
        Scanner scanner = new Scanner(System.in);

        String name = scanner.nextLine();

        Player pr = pd.SearchByName(name);
        if(pr == null){
            System.out.println("No such player with this name");
        }
        else{

            System.out.println(pr);
        }
    }

    private void searchByClubAndCountry() {
        System.out.println("Name of the Country?");
        Scanner scanner = new Scanner(System.in);

        String Countryname = scanner.nextLine();

        System.out.println("Name of the Club?");

        String Clubname = scanner.nextLine();

        ArrayList<Player> ClandCo = pd.Search_Country_And_Club(Countryname, Clubname);
        if(ClandCo.isEmpty()){
            System.out.println("No such player with this country and club");
        }

        for (Player pr : ClandCo) {
            System.out.println(pr);
        }

    }

    private void searchByPosition() {
        System.out.println("Name of the Position?");
        Scanner scanner = new Scanner(System.in);

        String name = scanner.nextLine();
        ArrayList<Player> pr = pd.SearchPosition(name);
        if (pr.isEmpty()) {
            System.out.println("No such player with this position");
        } else {
            for (Player p : pr) {
                System.out.println(p);
            }
        }
    }

    private void searchBySalaryRange() {
        System.out.println("Enter your Weekly salary range -");
        System.out.print("Starting from : ");

        Scanner scanner = new Scanner(System.in);
        long start = scanner.nextInt();
        scanner.nextLine();

        System.out.print("Ending at : ");
        long end = scanner.nextInt();

        ArrayList<Player> pr = pd.SalaryRange(start, end);
        if (pr.isEmpty()) {
            System.out.println("No such player with this weekly salary range");
        } else {
            for (Player p : pr) {
                System.out.println(p);
            }
        }

    }

    private void displayCountryWiseCount() {
        for (String i : pd.CountryCount.keySet()) {
            System.out.println("The total number of players from " + i + " is: " + pd.CountryCount.get(i));

        }

    }

    private void searchPlayerWithMaxSalary() {
        System.out.println("Enter the Club name : ");

        Scanner scanner = new Scanner(System.in);
        String name = scanner.nextLine();

        ArrayList<Player> pr = SearchClubs.MaximumSalary(name, pd);
        if (pr.isEmpty()) {
            System.out.println("No such club with this name");
        } else {
            for (Player p : pr) {
                System.out.println(p);
            }
        }

    }

    private void searchPlayerWithMaxAge() {
        System.out.println("Enter the Club name : ");

        Scanner scanner = new Scanner(System.in);
        String name = scanner.nextLine();
        ArrayList<Player> pr = SearchClubs.MaximumAge(name,pd);

        if (pr.isEmpty()) {
            System.out.println("No such club with this name");
        } else {
            for (Player p : pr) {
                System.out.println(p);
            }
        }

    }

    private void searchPlayerWithMaxHeight() {
        System.out.println("Enter the Club name : ");

        Scanner scanner = new Scanner(System.in);
        String name = scanner.nextLine();
        ArrayList<Player> pr = SearchClubs.MaximumHeight(name,pd);
        if (pr.isEmpty()) {
            System.out.println("No such club with this name~");
        } else {

            for (Player p : pr) {
                System.out.println(p);
            }
        }
    }

    private void calculateClubYearlySalary() {
        System.out.println("Enter the Club name : ");

        Scanner scanner = new Scanner(System.in);
        String name = scanner.nextLine();
        long total = SearchClubs.totalYearlySalary(name,pd);
        if (total == 0) {
            System.out.println("No such club with this name");
        } else {

            System.out.println(total);
        }
    }

    private void ClubCountryPosition(){
        System.out.println("Enter the Club name : ");
        Scanner scanner = new Scanner(System.in);
        String name = scanner.nextLine();
        pd.ClubandCountryPositionCount(name);

    }

    void writefile() throws Exception{
        pd.write();
    }

}
