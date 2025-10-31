#include <iostream>

using namespace std ;

class Pile {
        private:
            int monpile[100];
            int sommet;
            public:
            Pile(){
                sommet = -1;
            }
            void push(int valeur){
                if(sommet <99){
                    sommet++;
                    monpile[sommet] = valeur;
                } else {
                    cout << "Pile pleine" << endl;
                }
            }
            int pop(){
                if(sommet >=0){
                    int valeur = monpile[sommet];
                    sommet--;
                    return valeur;
                } else {
                    cout << "Pile vide" << endl;
                    return -1;
                }
            }

             

    };

int main(){
    Pile p1, p2;
    p1.push(10);
    p1.push(20);
    p1.push(30);

    p2.push(5);
    p2.push(15);
    
    cout<<"Dépilement de la pile 1 :" << endl;

    while(true){
        int valeur = p1.pop();
        if(valeur == -1) break;
        cout<< valeur <<endl;
    }
    cout<<"Dépilement de la pile 2 :" << endl;
    while(true){
        int valeur = p2.pop();
        if(valeur == -1) break;
        cout<< valeur <<endl;
    }

    

      
     


    return 0;
}