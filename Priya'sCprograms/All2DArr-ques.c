// ///1...Creat and Print A arrray 
// #include<stdio.h>
// int main()
// {
//     int arr[3][3]={{1,2,3},{4,5,6},{5,6,7}};

//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;

// }


///2....How to input & print a array///

// #include<stdio.h>
// int main()
// {
//     int r;
//     int c;
//     printf("Enter the number of Rows: ");
//     scanf("%d",&r);
//      printf("Enter the number of Column: ");
//     scanf("%d",&c);
    
// //Input//
//   int arr[r][c];
//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//            scanf("%d",&arr[i][j]);
//         }
//     }
// //print//
//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//            printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//     }
    
//     return 0;
// }


///3....store Roll no. & Marks of 4 students///
// #include<stdio.h>
// int main(){
//     int st[4][2];
//     for(int i=0;i<4;i++){
//         for(int j=0;j<2;j++){
//             scanf("%d",&st[i][j]);
//         }
//     }

//     for(int i=0;i<4;i++){
//         for(int j=0;j<2;j++){
//             printf("%d ",st[i][j]);
//         }
//         printf("\n");
//     }
//    return 0;


//4....store marks in PCM of no, of students///

// #include<stdio.h>
// int main(){
//  int r;
//  int c;
//     printf("Enter no. of student: ");
//     scanf("%d",&r);
//     printf("Enter no. of attributs: ");
//     scanf("%d",&c);
//     int st[r][c];
//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             scanf("%d",&st[i][j]);
//         }
//     }

//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             printf("%d ",st[i][j]);
//         }
//         printf("\n");
//     }
//    return 0;
// }


//5...store 10 at every index of a 2d matrix with 5 rows and 5 colomn///
// #include<stdio.h>
// int main()
// {
// int arr[5][5];
// for(int i=0; i<5; i++){
//     for(int j=0; j<5; j++){
//         scanf("%d",&arr[i][j]);
//     }
// }

// for(int i=0; i<5; i++){
//     for(int j=0; j<5; j++){
//         printf("%d ",arr[i][j]);
//     }
//     printf("\n");
// }

// return 0;
// }



//6...add 2 Matrix///

// #include<stdio.h>
// int main()
// {
//   int arr[2][2];
//   int brr[2][2];
//   int res[2][2];


//   for(int i=0;i<2;i++){
//     for(int j=0;j<2;j++){
//      scanf("%d",&arr[i][j]);
//     }
//   }
  
//   for(int i=0;i<2;i++){
//     for(int j=0;j<2;j++){
//      scanf("%d",&brr[i][j]);
//     }

//   }
  


//   for(int i=0;i<2;i++){
//     for(int j=0;j<2;j++){
//         res[i][j]=arr[i][j]+brr[i][j];
//     }
//   }

//    for(int i=0;i<2;i++){
//     for(int j=0;j<2;j++){
//      printf("%d ",res[i][j]);
//     }
//     printf("\n");
//    }

//   return 0;
// }



///7....find the sum of a given matrix of n X m ///
// #include<stdio.h>
// int main()
// {
//     int r;
//     int c;
//      printf("Enter the number of Rows: ");
//      scanf("%d",&r);
//      printf("Enter the number of Column: ");
//      scanf("%d",&c);
//       int arr[r][c];
    
    

//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             scanf("%d",&arr[i][j]);
//         }

//     }
//      int sum=0;
// for(int i=0;i<r;i++)
//      {
//         for(int j=0;j<c;j++)
//         {
//             sum=sum+arr[i][j];
//         }
//      } 

    
//           printf("%d",sum);


//     return 0;
// }

//8...print Row number having maximum sum and print max sum of that row in a given metrix////

// #include<stdio.h>
//  int main()
//  {     
//     int r;
//     int c;
//       printf("Enter the number of Rows: ");
//       scanf("%d",&r);
//      printf("Enter the number of Column: ");
//     scanf("%d",&c);
//       int arr[r][c];
    
//      for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//              scanf("%d",&arr[i][j]);
//         }
//      }

// int maxsum=0;
// int Rowwithmaxsum=0;

//     for(int i=0; i<r;i++){
//     int Rowsum=0;
//     for(int j=0; j<c; j++){
//         Rowsum+=arr[i][j];
//     }
//     if(Rowsum > maxsum){
//         maxsum=Rowsum;
//         Rowwithmaxsum=i;
        
//      }
//     }
//     printf("%d",Rowwithmaxsum);
//    printf("%d",maxsum);



//      return 0;
//  }



///9...a matrix having 0-1 only, find the row with the Maximun number of 1's

// #include<stdio.h>
// int main()
// {
//   //1 0 1 0 1
//   //0 1 0 1 0
//   //1 0 1 1 1
//   //0 1 0 1 0

// int r;
// int c;
// printf("Enter number of rows :");
// scanf("%d",&r);
// printf("Enter number of colomn :");
// scanf("%d",&c);
// int arr[r][c];
// for( int i=0; i<r; i++){
//     for( int j=0; j<c; j++){
//         scanf("%d",&arr[i][j]);
//     }
// }
// int maxcount=0;
// int maxidx=-1;

// for(int i=0; i<r; i++)
//   {
//     int count = 0;
//     for(int j=0; j<c; j++){
//      if(arr[i][j]==1){
//         count++;
//      }
//        if(maxcount<count){
//         maxcount=count;
//         maxidx=i;

//       }

//      }
//   }
//   printf("%d %d", maxcount,maxidx);
//   return 0;
// }

///10..LEADCODE QUESTION///.........................................
print the transpose of the metrix//
1 2 3    1 4
4 5 6    2 5
         3 6

#include<stdio.h> 
int main()
{
 int r;
 int c;
 printf("Enter number of rows :");
 scanf("%d",&r);
 printf("Enter number of colomn :");
 scanf("%d",&c);
 int arr[r][c];
 for( int i=0; i<r; i++){
     for( int j=0; j<c; j++){
         scanf("%d",&arr[i][j]);
     }
 }

for( int i=0; i<c; i++){
     for( int j=0; j<r; j++){
         printf("%d ",arr[j][i]);
     }
      printf("\n");
}
 
return 0;
}


////print the transpose of the entered by the user  and store it in a other metrix...................
// #include<stdio.h> 
// int main()
// {
//  int r;
//  int c;
//  printf("Enter number of rows :");
//  scanf("%d",&r);
//  printf("Enter number of colomn :");
//  scanf("%d",&c);
//  int arr[r][c];
//  int brr[c][r];
 
//  for( int i=0; i<r; i++){
//      for( int j=0; j<c; j++){
//          scanf("%d",&arr[i][j]);
//      }
//  }
// //transport the matrix
// for( int i=0; i<c; i++){
//      for( int j=0; j<r; j++){
//         brr[i][j] = arr[j][i];
//      }
      
// }

// //Print the transposed matrix
// for( int i=0; i<c; i++){
//      for( int j=0; j<r; j++){
//          printf("%d ",brr[i][j]);
//      }
//      printf("\n");
//  }
 

// return 0;
// }


//END>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>