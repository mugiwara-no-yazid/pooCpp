#include <iostream>
#include <cstring>
using namespace std;

class Robot{
    private :
     char name [20];
    public:
        Robot(const char * name)
        {
            strcpy(this->name ,name);
            cout <<"Robot "<<this->name<<" activé."<<endl;
        }
        ~Robot(){
            cout<<"Robot "<<this->name<<" désactivé."<<endl;
        }

};
int main() {
    Robot r1("R2D2");
    {
        Robot r2("C3PO");
        cout << "Les deux robots sont actifs." << endl;
    }
    cout << "Il ne reste qu'un robot." << endl;
    return 0;
}
