#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int n;
    float grade, credits;
    float totalCredits = 0.0;
   float totalGradePoints = 0.0;
    cout<<"Enter number of course: ";
    cin>>n;
    for(int i=1;i<=n;i++){
     cout<<"\n Course"<<i<<endl;
     cout<<"Enter grade and credit hours : ";
     cin>>grade>>credits;
     cout<<"Grade for Course " <<i<<" : "<<grade<<endl;
     totalCredits+=credits;
     totalGradePoints +=grade*credits;
    }
    float gpa = totalGradePoints/totalCredits;
    float cgpa = gpa;
    cout<<"\n-------------------------------";
    cout<<"\nTotal Credits : "<<totalCredits;
    cout<<"\nTotal Grade Points: "<<totalGradePoints;
    cout<<"The gpa is : "<<gpa<<endl;
    cout<<"The cgpa is : "<<cgpa<<endl;
    cout<<"\n-----------------------------------";
    return 0;
}ś