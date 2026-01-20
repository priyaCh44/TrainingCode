import java.util.*;
public class strin{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        //String str = "College wallah"; 
        //System.out.println(str);
         
        //String str = sc.next();   //For Single Word input 
        //System.out.println(str);

        // String str = sc.nextLine(); //For sentence input
        // System.out.println(str);
        // System.out.println(str.length());
        // char a = str.charAt(3);
        // System.out.println(a);

      //--------String builder
    //   StringBuilder str = new StringBuilder("hello");
    //   System.out.println(str);
    //   str.append("world");
    //   System.out.println(str);
    //   str.setCharAt(0,'m');
    //   System.out.println(str);
    //   str.insert(2,"c");
    //   System.out.println(str);
    //   str.deleteCharAt(2);
    //   System.out.println(str);
      
    // StringBuilder sb = new StringBuilder("physics");
    // System.out.println(sb);
    // sb.reverse();
    // System.out.println(sb);
    // sb.reverse();
    // sb.delete(2,4);
    // System.out.println(sb); 


    //palindrome
//     String str = "helleh";
//     StringBuilder gtr = new StringBuilder(str);
//     gtr.reverse();
//     String s = gtr+"";
//     if(str.equals(s)){
//         System.out.println("Palindrom");
//     }
//     else{
//         System.out.println("notpalindrom");
//     }
  
 public static boolean palind(String str){
    int i = 0;
    int j = str.length()-1;
    while(i<j){
        if(str.charAt(i)!=str.charAt(j)) return false;
        i++;
        j--;
  } 
  return true;
}
  String str = "Palap";
  palind(str);
}
}