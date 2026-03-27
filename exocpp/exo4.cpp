#include <iostream>
using namespace std;

class Minuteur{
    public:
    Minuteur(){
        cout<<"Minuteur démarré !"<<endl;
    }
    ~Minuteur(){
        cout<<"Minuteur arrêté. !"<<endl;
    }
};

int main() {
    Minuteur m;
    cout << "Tic..." << endl;
    cout << "Tac..." << endl;
    return 0;
}

