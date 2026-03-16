#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

class Media{
public:
    string title,publicationDate,id,publisher;

    Media(string t,string d,string i,string p){
        title=t;
        publicationDate=d;
        id=i;
        publisher=p;
    }

    virtual void displayInfo(){
        cout<<title<<"\n"<<publisher<<"\n";
    }
};

class Book: public Media{
public:
    string author,isbn;
    int pages;

    Book(string t,string d,string i,string p,string a,string is,int pg)
    :Media(t,d,i,p){
        author=a;
        isbn=is;
        pages=pg;
    }

    void displayInfo(){
        Media::displayInfo();
        cout<<author<<"\n"<<pages<<"\n";
    }
};

class DVD: public Media{
public:
    string director;
    int duration;

    DVD(string t,string d,string i,string p,string dir,int du)
    :Media(t,d,i,p){
        director=dir;
        duration=du;
    }
};

class CD: public Media{
public:
    string artist,genre;
    int tracks;

    CD(string t,string d,string i,string p,string ar,string g,int tr)
    :Media(t,d,i,p){
        artist=ar;
        genre=g;
        tracks=tr;
    }
};

int main(){
    fastio;

    Book b("CPP","2024","B101","Pearson","Bjarne", "12345",500);
    b.displayInfo();

    return 0;
}