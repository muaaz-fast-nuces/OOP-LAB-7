#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

class Person{
public:
    string name,id,address,phone,email;

    Person(string n,string i,string a,string p,string e){
        name=n;
        id=i;
        address=a;
        phone=p;
        email=e;
    }

    virtual void displayInfo(){
        cout<<name<<"\n"<<id<<"\n";
    }
};

class Student: public Person{
public:
    double gpa;
    int year;

    Student(string n,string i,string a,string p,string e,double g,int y)
    :Person(n,i,a,p,e){
        gpa=g;
        year=y;
    }

    void displayInfo(){
        Person::displayInfo();
        cout<<gpa<<"\n"<<year<<"\n";
    }
};

class Professor: public Person{
public:
    string department;
    double salary;

    Professor(string n,string i,string a,string p,string e,string d,double s)
    :Person(n,i,a,p,e){
        department=d;
        salary=s;
    }
};

class Staff: public Person{
public:
    string department,position;

    Staff(string n,string i,string a,string p,string e,string d,string pos)
    :Person(n,i,a,p,e){
        department=d;
        position=pos;
    }
};

int main(){
    fastio;

    Student s("Ali","S101","Karachi","12345","ali@mail.com",3.7,2024);
    s.displayInfo();

    return 0;
}