#include <iostream>
using namespace std;


class Lampe{
    public:
        Lampe(){
           cout <<"La lampe est branchée."<<endl; 
        }
        void allumer()
        {
            cout <<"Clic ! La lumière est allumée."<< endl;
        }
        ~Lampe(){
           cout <<"La lampe est débranchée."<<endl; 
        }
};

int main() {
    Lampe l;
    cout << "J'allume la lampe." << endl;
    l.allumer();
    cout << "Je l'éteins." << endl;
    return 0;
}
