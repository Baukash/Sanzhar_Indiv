#include <iostream>
#include <sstream>
using namespace std;

struct Candidate{
    string name, work;
    int income;
};


int main() 
{
    int n;
    cin>>n;
    string r;
    getline(cin, r);

    for(int i=0; i<n; i++){
        string name, work;
        int income;

        getline(cin, name);
        cin>>work>>income;
        getline(cin, r);

        Candidate c = {name, work, income};

        if(c.income>=1000 && c.work!="banker"){
            string surname="";
            if(c.name.find('_')!=string::npos){
                surname = c.name.substr(c.name.find('_')+1, c.name.size()-c.name.find('_')-1);
            }
            else if(c.name.find(' ')!=string::npos){
                surname = c.name.substr(c.name.find(' ')+1, c.name.size()-c.name.find(' ')-1);
            }

            if(surname!="johnson" && surname!="Johnson"
            && surname!="Eddison" && surname!="eddison"){
                cout<<c.name<<endl;
            }
        }
    }    
}
//"Askar Balgabek"
//doctor 2000
