#include<iostream>
using namespace std;
class hero{
    public:
    int age;
    string name;
    int level;

    void setage(int a){
        age=a;
    }
    void setname(string n){
        name=n;
    }
    void setlevel(int l){
        level = l;
    }
    void getname(){
        cout << name << endl;
    }
    int getage(){
        return age;
    }

};
int main(){

    hero h;
    h.setname("Yogsa");
    h.getname();
    h.setage(10);
    cout << h.getage();
}