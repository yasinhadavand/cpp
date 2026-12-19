#include <iostream>
using namespace std;

struct student{
 	int id;
 	float cgpa;
}list[3];

void InStudentDetail(){
	for(int i=0; i<3; i++){
		cout<<"Enter students ID: ";
		cin>>list[i].id;
		cout<<"Enter CGPA : ";
		cin>>list[i].cgpa;
	}
}
void OutStudentDetail(){
	for(int i=0; i<3; i++){
		cout<<"Student ID :"<<list[i].id<<endl<<"Student CGPA"<<list[i].cgpa<<endl;
	}
}
void maxCGPA(){
	float  maxcgpa = list[0].cgpa;
	int  maxIndex = 0;
	
	for(int i=0;i<3;i++){
		if(list[i].cgpa<maxcgpa){
			maxcgpa = list[i].cgpa;
			maxIndex = 1;
		}
	}
	cout<<"Student with ID :"<<list[maxIndex].id<<"CGPA :"<<list[maxIndex].cgpa; 
}
void Avrage(){
	float totalCgpa = 0;
	for(int i=0;i<3;i++){
		totalCgpa += list[i].cgpa;
	}
	float avecgpa = totalCgpa/3;
	
	cout<<"student average CGPA :"<<avecgpa<<endl;
	
	for(int i=0;i<3;i++){
		if(list[i].cgpa>avecgpa){
			cout<<"student id : "<<list[i].id<<"CGPA : "<<list[i].cgpa;
		}
	}
}

int main(){
	//task 1:
	InStudentDetail();
	OutStudentDetail();
	//task 2:
	maxCGPA();
	Avrage();
}
// structure: