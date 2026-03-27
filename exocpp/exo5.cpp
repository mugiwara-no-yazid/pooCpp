#include <iostream>
#include <cstring>
using namespace std;
class Porte{
    private :
        char piece[20];

    public:
        Porte(const char * piece){
            strcpy(this->piece,piece);
            cout<<"La porte du "<<this->piece<<" est installée."<<endl;
        }
        void ouvrir()
        {
            cout<<"La porte du "<<this->piece<<" s'ouvre."<<endl;
        }
        void fermer()
        {
            cout<<"La porte du "<<this->piece<<" se ferme."<<endl;
        }
        ~Porte()
        {
            cout<<"La porte du salon est retirée."<<endl;
        }
};

int main() {
    Porte p("salon");
    p.ouvrir();
    cout << "Je passe." << endl;
    p.fermer();
    return 0;
}
