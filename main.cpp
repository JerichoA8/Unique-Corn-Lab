//THIS LAB IS ALL ABOUT USING DESTRUCTOR FUNCTION AND NEEDING TO ALLOCATE MEMORY

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Unicorn{
public:
    static vector<string> usedNames;// the pointer has to be connected to the TYPE OF vector.
    //string* name/pointing to heap variable//WE DO NOT HAVE TO DO THIS.
    string name;
    
    Unicorn(const string& _name){
        bool taken = false;
        for(int i = 0; i< usedNames.size(); i++){
            if(usedNames[i] == _name){//remember when "*" is attached to the variable name, its dereferenecing it.
                taken = true;
                break;
            }
        }
        if(taken){
            cout << "The name " << _name << " is already taken! " << endl;
        }
        else{
            name = _name;
            usedNames.push_back(_name);
        }
    }
    
    ~Unicorn(){//destructor. when a unicorn dies. the name will be able to use.
        for(int i = 0; i < usedNames.size(); i++){
            if(usedNames[i] == name){
                usedNames[i] = usedNames[usedNames.size()-1];
                usedNames.pop_back();
                break;
            }
        }
    }
};

vector<string> Unicorn::usedNames;//creates the static variable in memory. Every unicorn shares one vector where all
                                   //there names are

int main() {

        Unicorn unicorn1 = Unicorn("Jerry");
            cout << (unicorn1).name << " was born!" << endl;
        Unicorn unicorn2 = Unicorn("Jerry");
    {
        Unicorn unicorn3 = Unicorn("Victor");
            cout << (unicorn3).name << " was born!" << endl;
    }
    Unicorn unicorn3 = Unicorn("Victor");
        cout << (unicorn3).name << " was born!" << endl;
    


        return 0;
}
    


