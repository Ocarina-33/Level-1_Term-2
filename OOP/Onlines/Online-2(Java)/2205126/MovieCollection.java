import java.util.*;
public class MovieCollection {
    private Movie[] movies;
    private int total_movies;

    public void addMovies(int tm){
        total_movies=tm;

        for(int i=0;i<total_movies;i++){
            System.out.println("Enter details for movie "+(i+1));
            movies[i].setDetails();
        }

    }
     
    public void search(String m){
        for(int i=0;i<total_movies;i++){
            if(movies[i].getTitle().equals(m)){
                System.out.println("Movie details: ");
                System.out.println("- Title:"+ movies[i].getTitle());
                System.out.println("- Genre:"+ movies[i].getGenre());
                System.out.println("- Rating:"+ movies[i].getRating());
                System.out.println("- Available copies:"+ movies[i].getTotalCopies());
                    }
                }
            
}










}
