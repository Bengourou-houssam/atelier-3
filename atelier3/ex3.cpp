#include<iostream>
using namespace std;

 struct element{
    int valeur;
    element* suivant;
 };

class List{
    private:
    element* premier;
    public:
    List() {
        premier = nullptr;
        cout << "Liste créée" << endl;
    }

    void ajouterDebut(int val){
        element* nouvau = new element;
        nouvau->valeur = val;
        nouvau->suivant = premier;
        premier = nouvau;
    }
    void supprimerDebut(){
        if(premier != nullptr){
            element* temp = premier;
            premier = premier->suivant;
            delete temp;
        } else {
            cout << "Liste vide, rien à supprimer" << endl;
        }

    }
    void afficher(){
        element* courant = premier;
        while(courant != nullptr){
            cout <<courant->valeur << " ";
            courant = courant ->suivant ;
        }
    }




};
int main(){
    List l1;
    l1.ajouterDebut(10);
    l1.ajouterDebut(20); 
    l1.ajouterDebut(30);
    cout << "Contenu de la liste : ";
    l1.afficher();  
    cout << endl;
    l1.supprimerDebut();
    l1.supprimerDebut();
    cout << "Contenu de la liste après suppression : ";
    l1.afficher();  
    cout << endl;
    return 0;
}
