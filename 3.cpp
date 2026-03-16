#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

class Shape{
public:
    virtual double calculateArea(){return 0;}
    virtual double calculatePerimeter(){return 0;}
    virtual void draw(){
        cout<<"Shape\n";
    }
};

class Circle: public Shape{
public:
    double r;

    Circle(double r){this->r=r;}

    double calculateArea(){
        return M_PI*r*r;
    }

    double calculatePerimeter(){
        return 2*M_PI*r;
    }

    void draw(){
        cout<<"Circle\n";
    }
};

class Rectangle: public Shape{
public:
    double w,h;

    Rectangle(double w,double h){
        this->w=w;
        this->h=h;
    }

    double calculateArea(){
        return w*h;
    }

    double calculatePerimeter(){
        return 2*(w+h);
    }

    void draw(){
        cout<<"Rectangle\n";
    }
};

class Triangle: public Shape{
public:
    double a,b,c;

    Triangle(double a,double b,double c){
        this->a=a;
        this->b=b;
        this->c=c;
    }

    double calculatePerimeter(){
        return a+b+c;
    }

    double calculateArea(){
        double s=(a+b+c)/2;
        return sqrt(s*(s-a)*(s-b)*(s-c));
    }

    void draw(){
        cout<<"Triangle\n";
    }
};

int main(){
    fastio;

    Circle c(5);
    cout<<c.calculateArea()<<"\n";
    cout<<c.calculatePerimeter()<<"\n";

    return 0;
}