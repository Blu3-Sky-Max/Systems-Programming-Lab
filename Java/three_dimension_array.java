import java.util.Scanner;

public class three_dimension { 
	 

	 public static void main (String[] argv) { 
		 int [] [] [] array = { 
			 {  { 80, 40,30 }, {10, 30, 20}} , 
			 { {  30,15, 3}, {55, 93, 5} } , 
			 {  {54,32, 6} , { 75, 76, 4}}  
		 } ; 

		 // first for loop ;
		 //


		System.out.print("First  3D Array \n" ) ;  

		 for ( int i=0; i < array.length; i++)
		 { 
			 for ( int j=0; j < array[i]. length; j++) // second for loop 
		           for ( int k=0; k < array[i][j]. length; k++) { 

				   System.out.println( (i+1) +"Student "+ (j+1) + "Course " + (k+1) + " Grade: " + array[i][j][k]+ " ") ; 
			   } 
		 } 
		
		 // update the first 
		for ( int i =0 ; i < array.length; i ++ ) { 
		       array [i] [1][1]= array [i][1][1] + 10; 
		} 	       

		// print the new array 
		
		System.out.print("\n The new 3D after 10 point\n" ) ; 

		for ( int i=0;  i < array.length; i ++) 
			for (int j=0; j  < array[i].length; j ++) 
				for ( int k =0; k < array[i][j].length; k++) 
					System.out.println((i+1) + "Student " +(j+1) + " course " +(k+1) + "Grade: " + array [i][j][k] + " " ) ; 

	 } 


} 
