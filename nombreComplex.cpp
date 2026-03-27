#include <iostream>
using namespace std;
class NombreComplexe{
    private:
        float re;
        float im;
    public:
        int getRe()
        {
            return re;
        }
        int getIm()
        {
            return im;
        }
        void setIm(float a){
            im =a;
        }
        void setRe(float a){
            re =a;
        }
        NombreComplexe(float re = 0,float im = 0)
        {
            this->re=re;
            this->im=im;
        }
        void  afficher() const{
            cout << this->re << "+" << this->im << "i" <<endl;
        }
        NombreComplexe somme(NombreComplexe z){
             NombreComplexe zt(this->re+z.re,this->im+z.im);
             return zt;
        }
        NombreComplexe operator += (NombreComplexe z1)
        {
            
            return NombreComplexe(this->re += z1.getRe(),this->im += z1.getIm());
        }
};

NombreComplexe operator + (NombreComplexe z1,NombreComplexe z2)
{
   return NombreComplexe (z1.getRe()+z2.getRe(),z1.getIm()+z2.getIm());
}

NombreComplexe operator - (NombreComplexe z1,NombreComplexe z2)
{
   return NombreComplexe (z1.getRe()-z2.getRe(),z1.getIm()-z2.getIm());
}

NombreComplexe operator * (NombreComplexe z1,NombreComplexe z2)
{
   return NombreComplexe ((z1.getRe()*z2.getRe())-(z1.getIm()*z2.getIm()),(z1.getRe()*z2.getIm())+(z1.getIm()*z2.getRe()));
}
ostream & operator <<(ostream & sorti,NombreComplexe z)
{
    sorti << z.getRe() << "+" << z.getIm() << "i";
    return sorti;
}

int main()
{
    cout << "Demarrage du programe"<<endl;
    NombreComplexe z1 (10,20);
    NombreComplexe z2 (10,20);
    const NombreComplexe z4 (11,10);
    //z5=z2+z4;
    z4.afficher();
    return 0;
}