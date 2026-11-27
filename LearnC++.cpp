#include <bits/stdc++.h>
using namespace std;

// int main()
// {

    // int ,long , long long float , double

    // string and getline
//     string str;
//    getline(cin, str);
//    cout <<str;


// char


 /*
int age;
cin >> age;

if( age >= 18){
    cout<< "You are a adult";

 }
else if(age<10) {
    cout<<"You are not a adult";


}
*/


// int marks;
// cin >> marks;

// if(marks <25){
//     cout<<"F";
// }

// else if(marks >=25 && marks <= 44){
//     cout<< "E";
// }

// else if(marks >= 45 && marks <= 49) {
//     cout<<"D";
// }

// else if(marks >= 50 && marks <=59){
//     cout<<"C";
// }


// else if (marks >= 60 && marks <=79)
// {
//     cout<<"B";
// }

// else if (marks>= 80 && marks <=100)
// {
//     cout<<"A";
// }


   // switch statement


//  int day;
//  cin>> day;
//  switch(day) {
//     case 1:
//            cout <<"Monday"; 
//            break;
//     case 2:
//            cout<<"Tuesday"; 
//            break;
//     case 3:
//            cout<<"Wednesday"; 
//            break;
//     case 4:
//            cout<<"Thursday"; 
//            break;
//     case 5:
//            cout <<"Friday"; 
//            break;
//     case 6:
//            cout <<"Saturday"; 
//            break;
//     case 7:
//            cout <<"Sunday"; 
//            break;
//     default: 
//         cout<<"Invalid";  
//     cout<<"Invalid check " ;     

//  }
// cout<<"Check";

//  int arr[3][5];

// arr[1][3] = 78;
//  cout << a[1][3];

//  


       ///////////// for loops  ///////

    // for(int i = 1; i <= 30; i = i+4) {
    //     cout << "Striver" << i << endl;
    // }


           /////////   While Loop      ////////

        // int i =1;
        // while(i <=5) {
        //     cout << "STriver" << i << endl;

        //     i = i+1;

        // }

    /////// Do while /////
    
    // int i =2;
    // do {
    //     cout << "STriver" << i << endl;
    //      i = i+1;
    // } while(i <=1);
    // cout << i << endl;

    
    //   Functions  //

    // void ~ Which does not return anything
    // return
    // parameterised
    // non parameterised


// 

// int sum (int num1 , int num2) {
//     int num3 = num1 + num2;
//     return num3;
// }


// int main(){

//     int num1 , num2;
//     cin >> num1 >> num2;

//     int res = sum(num1 ,num2);
//     cout << res;

//     return 0;
// }


// int maxx(int num1 , int num2 ) {
//     if(num1 >= num2) return num1;
//     else return num2;
// }


// int main () {

//     int num1 , num2;
//     cin >> num1 >> num2  ;
//     int minimun = maxx(num1 , num2 );
//     cout << maximum;

//     return 0;
// }



   //  Pass by value 
// void doSomething(int num) {
//     cout << num << endl;
//     num +=5;
//     cout << num << endl;
//     num +=5;
//     cout << num << endl;

// }
// int maim () {
    
//     int num = 10;
//     doSomething(num);
//     cout << num << endl;

//     return 0;
// }




     // Pass by reference

void doSomething(int arr[]) {
    arr[0] +=  100;
    cout << "Value inside function " << arr[0] << endl;


}
     
int maim () {

    int n = 5;
    int arr[n];
    for ( int i = 0; i<n; i = i+1) {
      cin >> arr[i];
}

 doSomething(arr,n);



return 0;
}