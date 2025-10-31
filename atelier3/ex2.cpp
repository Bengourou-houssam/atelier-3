#include<iostream>
using namespace std;
 class Fichier {
    private:
       int *p ;
       int longeur ;
       public:
        Fichier(){
            p = nullptr;
            longeur = 0;
            cout<< "une fichier a ete cree" << endl;
        }

       void creation (int longeur){
        this ->longeur = longeur;
        p = new int[longeur];
        cout << "Allocation de " << longeur*4 << " d'octet de memoire" << endl;
       }
       void remplir(){
        if(p != nullptr){
            for(int i=0; i<longeur; i++){
                p[i] = i*2;
            }
            cout << "Fichier rempli" << endl;
        } else {
            cout << "Fichier non alloue" << endl;
        }
       }
       void afficher(){
        if(p != nullptr){
            for(int i=0; i<longeur; i++){
                cout << p[i] << " ";
            }
            cout << endl;
        } else {
            cout << "Fichier non alloue" << endl;
        }
       }
         ~Fichier() { 
            if(p != nullptr) {
                delete[] p;
                cout << "Liberation de la memoire" << endl;
            }else {
                cout << "Aucune memoire a liberer" << endl;
            }
        }
       };

 int main(){

    Fichier* f1 = new Fichier();
    f1->creation(10);
    f1->remplir();
    f1->afficher();
    delete f1;
    return 0;
    }