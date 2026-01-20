public class reverseStr {
     
    public static void main(String[] args){
     String str = "I am an online Educator";
     String ans = "";
     StringBuilder sb = new StringBuilder("");
     System.out.println(str);

     for(int i=0; i<str.length(); i++){
        char ch = str.charAt(i);
        if(ch!=' '){
          sb.append(ch);
     }
     else{
        sb.reverse();
        ans = ans+sb;
        ans = ans+" ";
        //sb.delete(0,sb.lenght());
        sb = new StringBuilder("");
       }
     }
      sb.reverse();
      ans += sb;
      System.out.println(ans);

    }

}
