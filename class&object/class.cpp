#include<iostream>
using namespace std;

class hero{
    public: // public, we can access these data members outside of a Class
    int health;
    int money;
    private:// private, we can only access data members inside of a Class
    char name;

    void print(){// function for printing private access
        name='A';
        cout << name << endl;
    }
};
int main(){
hero h;

h.money=34;
h.health=12;
cout << h.money << endl << h.health;
return 0;
}