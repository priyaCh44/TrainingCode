// #include<stdio.h>
// struct student
// {
//     char name[50];
//     int roll;
//    float mark;
// }st1;
// int main()
// {
//   scanf("%d",&st1.roll);
//   scanf("%f",&st1.mark);
//   scanf("%s",st1.name);


//   printf("%d",st1.roll);
//   printf("%f",st1.mark);
//   printf("%s",st1.name);

//   return 0;
// }





// #include <stdio.h>

// // Structure definition
// struct student {
//     char name[50];
//     int roll;
//     float mark;
// };

// int main() {
//     struct student st[5]; // Array of 5 students
//     int i;
//     for(int i=0; i<5; i++){
//     printf("Enter student details %d", i+1);
//     scanf("%d",&st[i].roll);
//     scanf("%f",&st[i].mark);
//     scanf("%s",&st[i].name);
//     } 
//     //print details
//     for( i=0;i<5;i++){
//     printf("Details of student %d:\n", i + 1);
//         printf("Roll Number: %d\n", st[i].roll);
//         printf("Marks: %.2f\n", st[i].mark);
//         printf("Name: %s",st[i].name);
//     }



//     return 0;
// }


//errrrororr........................................................................................................................................
// #include<stdio.h>
// struct student{
//     int roll;
//     int mark;
//     char name[50];
// };
// int main(){
// int i=0;
// struct student st[5];
// printf("enter student%d",i+1);
// for ( int i=0; i<5; i++)
// scanf("%d%f%s",&st[i].roll,&st[i].mark,&st[i].name);
// for ( int i=0; i<5; i++)
// printf("%d%f%s",st[i].roll,st[i].mark,st[i].name);


//      return 0;
//  }







// // #include<stdio.h>
// // struct student {
// //     char name[50];
// //     int roll;
// //     float marks[5];  // 5 subjects marks
//     float total;
//     float percentage;
// };

// int main() {
//     struct student st;  
//     int i;

    
//     printf("Enter the student's name: ");
//     scanf("%s",st.name);

//     printf("Enter the university roll number: ");
//     scanf("%d",&st.roll);

//     printf("Enter marks for 5 subjects:\n");
//     st.total = 0; 
//     for (i = 0; i < 5; i++) {
//         scanf("%f", &st.marks[i]);
//         st.total=st.total + st.marks[i];  
//     }

    
//     st.percentage = (st.total / 500) * 100;

//     // Print student details
//     printf("Name: %s\n", st.name);
//     printf("University Roll Number: %d\n", st.roll);
//     printf("Total Marks: %f\n", st.total);
//     printf("Percentage: %f\n", st.percentage);

//     return 0;
// }


// #include<stdio.h>
// struct student 
// {
//   int roll;
//   float mark;
//   char name;

// };

// int main()
// {

//   struct student st;
  
//   st.roll=42;
//   st.mark=44.2;
//   st.name = ('p');

//     printf("%d\n",st.roll);
//     printf("%f\n",st.mark);
//     printf("%c\n",st.name);
  
// return 0;

// }




