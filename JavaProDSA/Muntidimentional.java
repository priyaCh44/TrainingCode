import java.util.*;
public class Muntidimentional {
    //Print the Matrix
    static void printArray(int[][] arr){
        for(int i=0; i<arr.length; i++){
            for(int j=0; j<arr[i].length; j++){
                System.out.print(arr[i][j]+" ");
            }
            System.out.println();
        }
    }

    //Transpose the matrix
    static int[][] transposeArr(int[][] arr,int r, int c){
        int[][] transpose = new int[c][r];
        for(int i=0; i<c; i++){
            for(int j=0; j<r; j++){
             transpose[i][j] = arr[j][i];
            }
        }
        return transpose;
    }

    static void transposeinplace(int[][] arr,int r, int c){
        for(int i=0; i<c; i++){
         for(int j=i+1; j<r; j++){
           int temp = arr[i][j];
           arr[i][j] = arr[j][i];
           arr[j][i] = temp;
         }
        }
    }

////////////////////////////////////////////////////////////
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter no. of rows :");
        int r = sc.nextInt();
        System.out.println("Enter no. of Column :");
        int c = sc.nextInt();
 
        int[][] arr = new int[r][c];

        for(int i=0; i<r; i++){
            for(int j=0; j<c; j++){
                arr[i][j] = sc.nextInt();
            }
        }


        System.out.println("This is Real matrix");
        Muntidimentional.printArray(arr);
        System.out.println("Transpose Matrix with Extrarry");
        int[][] transpose = Muntidimentional.transposeArr(arr,r,c);
        Muntidimentional.printArray(transpose);
        System.out.println("Transpose Matrix inplace");
        Muntidimentional.transposeinplace(arr,r,c);


    }
}

