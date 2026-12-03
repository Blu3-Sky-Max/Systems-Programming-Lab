import javax.swing.JOptionPane; 


// this will make you display in the screen and 
// ask what is your name and display welcome 
// message to your screen 


 public class nameDialog 
{
       public static void main ( String [] argv) { 	
	       

	String name = JOptionPane.showInputDialog("What is your name? " ); 

	String message = 
		String.format ("Welcome, %s, to java programming", name ); 

	JOptionPane.showMessageDialog( null, message ) ; 
} 

} 
