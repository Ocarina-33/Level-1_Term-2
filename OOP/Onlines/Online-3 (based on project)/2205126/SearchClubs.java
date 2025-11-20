import java.util.ArrayList;

public class SearchClubs extends PlayerDatabase {

    ArrayList<Player> MaximumSalary(String Club, PlayerDatabase pd) {
        ArrayList<Player> maxSal = new ArrayList<>();
        long mx = -1;

        for (Player player : pd.PlayerList) {
            if (player.getClub().equalsIgnoreCase(Club)) {
          
                if (player.getWeekly_Salary() > mx) {
                    maxSal.clear();
                    mx = player.getWeekly_Salary();
                    maxSal.add(player);
                } 
                
                else if (player.getWeekly_Salary() == mx) {
                    maxSal.add(player);
                }

            }
        }

        return maxSal;
    }

     ArrayList<Player> MaximumAge(String Club, PlayerDatabase pd) {

        ArrayList<Player> maxAge = new ArrayList<>();
        int mx = -1;
        int f = 0;
        for (Player player : pd.PlayerList) {
            if (player.getClub().equalsIgnoreCase(Club)) {
                f=1;
                if (player.getAge() > mx) {
                    maxAge.clear();
                    mx = player.getAge();
                    maxAge.add(player);
                } 
                
                else if (player.getAge() == mx) {
                    maxAge.add(player);
                }
            }

        }

        return maxAge;

    }

    ArrayList<Player> MaximumHeight(String Club, PlayerDatabase pd) {

        ArrayList<Player> maxHeight = new ArrayList<>();
        double mx = -1;
        for (Player player : pd.PlayerList) {
            if (player.getClub().equalsIgnoreCase(Club)) {
    
                if (player.getHeight() > mx) {
                    maxHeight.clear();
                    mx = player.getHeight();
                    maxHeight.add(player);
                } 
                
                else if (player.getHeight() == mx) {
                    maxHeight.add(player);
                }
            }
        }

        return maxHeight;

    }

    long totalYearlySalary(String Club, PlayerDatabase pd) {

        long total=0;
        for (Player player : pd.PlayerList) {
            if (player.getClub().equalsIgnoreCase(Club)) {
                total+=player.getWeekly_Salary() * 52;
            }
        }

        return total;

    }

}
