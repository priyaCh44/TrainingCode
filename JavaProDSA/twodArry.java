import java.util.*;

public class twodArry {
        
   static void Print(int[][] arr){
        int minEle = Integer.MAX_VALUE;
        for(int i=0; i<arr.length; i++){
            int RowmaxEle = Integer.MIN_VALUE;
          for(int j=0; j<arr[0].length; j++){
              if(arr[i][j]>RowmaxEle){
                RowmaxEle = arr[i][j];
              }
            }
              if(RowmaxEle < minEle) minEle = RowmaxEle;
            }
            System.out.print("minimun Element "+ minEle);
        }

    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter No. of Rows : ");
        int r = sc.nextInt();
        System.out.print("Enter No. of Column : ");
        int c = sc.nextInt();
        int[][] arr = new int[r][c];
        System.out.print("Enter Elements: ");
        for(int i=0; i<r; i++){
            for(int j=0; j<c; j++){
                arr[i][j] = sc.nextInt();
            }
        }     
          Print(arr);
    }
}
