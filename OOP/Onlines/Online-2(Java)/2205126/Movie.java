import java.util.*;
public class Movie{
    private String title;
    private String genre;
    private int rating;
    private int totalCopies;
    private int rentedCopies;


    public void setDetails(){
        System.out.println("Title:");
        Scanner sc= new Scanner(System.in);
        String t=sc.nextLine();
        title=t;
       
        System.out.println("Genre:");
        Scanner scg= new Scanner(System.in);
        String g=scg.nextLine();
        genre=g;

        System.out.println("Rating (out of 10) :");
        Scanner scr= new Scanner(System.in);
        int r=scr.nextInt();
        while(r>10 || r<0){
            System.out.println("Invalid value, please try again:");
             scr= new Scanner(System.in);
             r=scr.nextInt();
        }
        rating=r;
         
        System.out.println("Total copies::");
        Scanner sct= new Scanner(System.in);
        int tc=sct.nextInt();
        totalCopies=tc;
        



        System.out.println(" Rented copies::");
        Scanner scrc= new Scanner(System.in);
        int rc=scrc.nextInt();
        while(rc>totalCopies){
            System.out.println("Invalid value, please try again,you can't rent more than total copies:");
            scrc= new Scanner(System.in);
             rc=scrc.nextInt();
        }
    }

    public String getTitle(){
        return title;
    }
    public String getGenre(){
        return genre;
    }
    public int getRating(){
        return rating;
    }
    public int getTotalCopies(){
        return totalCopies;
    }

    public void rentMovie(){
        if(totalCopies> rentedCopies){
            totalCopies--;
            System.out.println("Rent successful! Available copies for"+title+":"+totalCopies);
        }
        else {
            System.out.println("Error: All copies of "+title+" are currently rented out.");
        }
    }







}