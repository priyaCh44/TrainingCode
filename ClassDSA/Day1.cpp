// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

//int main(){
//     pair<int, int> p;
    
//     p = make_pair(1, 2);
//     cout << p.first << " " << p.second << endl;
    
//     cout << "Size is: " << sizeof(p) << endl;

//     p = {3, 4};
//     cout << p.first << " " << p.second << endl;

//     cout << "Size is: " << sizeof(p) << endl;

//     pair<int, int> p1 = p;  // Copying p into p1
     

//     return 0;
// }

// { 
//     pair<int,int> p[3];
//     p[0]=make_pair(1,2);
//     p[1]={3,4};
//     p[2]={5,6};
//     for(int i=0; i<3; i++)
//     {
//         cout<<p[i].first<," "<<p[i].second<<endl;
//     }
//     swap(p[0],p[2]);
//     return 0;
// }

// #include<iostream>
// #include<vector>  
// using namespace std;

// int main() {
//     vector<int> v;  

//     cout << "Initial Size: " << v.size() << endl;

//     // Input and push values into the vector
//     for(int i = 0; i < 5; i++) {
//        int num;
//        cin >> num;  
//        v.push_back(num);  
//     }

//     // Print the size and elements of the vector after the loop
//     cout << "Size: " << v.size() << endl;

//     cout << "Vector elements: ";
//     for (int i : v) {
//         cout << i << " "; 
//     }
//     cout << endl;

//     return 0;
// }

#include<iostream>
#include<vector>  
using namespace std;

int main() {
   vector<pair<int,string>> v;

   // Adding pairs to the vector
   v.push_back(make_pair(1,"abc"));
   v.push_back({2,"def"});
   v.push_back({3,"hed"});

   // Printing elements in the vector
   cout << v[0].first << " " << v[0].second << endl;
   cout << v[1].first << " " << v[1].second << endl;
   cout << v[2].first << " " << v[2].second << endl;

   // Removing the last element from the vector
   v.pop_back();

   // Printing remaining elements after pop_back
   cout << v[0].first << " " << v[0].second << endl;
   cout << v[1].first << " " << v[1].second << endl;
   
   return 0;
}
