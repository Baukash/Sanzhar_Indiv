#include <iostream>
using namespace std;


int sum(int a, int b){
    return a+b;
}

void welcome(string name){
    cout<<"Welcome, "<<name<<"!"<<endl;
}

struct Pet{                     
    string name;
    string type;
};

struct Student{
    string name;
    int age;
    Pet pet;
};


int main() 
{
    Student s1;
    s1.name = "Sanzhar";
    s1.age = 18;

    Pet cat = {"Murzik", "Cat"};

    s1.pet = cat;

    cout<<"My name is "<<s1.name<<". I have "<<s1.pet.type<<" named "<<s1.pet.name;

}
