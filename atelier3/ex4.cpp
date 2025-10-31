#include<iostream>
using namespace std;
class Client{
   private:
    int id;
    string nom;
    string prenom;
   public:
   Client(){
    id = 0;
    nom = "inconnu";
    prenom = "inconnu";
   }
    Client(int id, string nom, string prenom){
        this->id = id;
        this->nom = nom;
        this->prenom = prenom;

}
Client (const Client &c){
    id = c.id;
    nom = c.nom;
    prenom = c.prenom;
}
~Client(){
    cout << "Destruction du client " << id << endl;
}
void afficher(){
    cout << "ID: " << id << ", Nom: " << nom << ", Prenom: " << prenom << endl;

}
};
   class Compt{
    private:
        int numero;
        float solde;
        Client* client;
        static int compteur ;
        
    public:
        Compt(){
            numero = 0;
            solde = 0.0;
            client = new Client();
            compteur++;
        }
        Compt(int numero ,float solde, const Client &c){
            this->numero = numero;
            this->solde = solde;
            client = new Client(c);
            compteur++;
        }
        Compt (const Compt &c){
            numero = c.numero;
            solde = c.solde;
            client = new Client(*(c.client));
            compteur++;
                 }
                 float getSolde() const { 
                    return solde; 
                }
                 void setSolde(float s) { 
                    solde = s; 
                }

        
        void afficher(){
            cout << "Compte Numero: " << numero << ", Solde: " << solde << endl;
            if(client){
            client->afficher();
            } else {
                cout << "Aucun client associe" << endl;
            }
        }
        static void getCompteur(){
            cout << "Nombre de comptes existants: " << compteur << endl;
            } 
        ~Compt(){
            delete client;
            compteur--;
            cout << "Nombre de comptes restants: " << compteur << endl;
            
        }
                };

        inline float calculerInteret(float solde, float taux){
        return solde * (1 + taux / 100);
        }
        int Compt::compteur = 0;



int main(){
    Client c1(1, "houssam", "bengourou");
    Client c4(4, "harry", "potter");
    Client c5(5, "bruce", "wayne");
    Client c6(6, "peter", "parker");
    

    Compt compte1(1001, 5000.0, c1);
    Compt compte4(1004, 2000.0, c4);
    Compt compte5(1005, 9999999.0, c5);
    Compt compte6(1006, 4000.0, c6);
    

    Compt::getCompteur();

    cout<<"Détails des comptes:"<<endl;
    compte1.afficher();
    compte4.afficher();
    compte5.afficher();
    compte6.afficher();
    
    cout<<"clonage d'un compte:"<<endl;

    Compt compte2 = compte1;
    cout<<"Détails du compte cloné:"<<endl;
    compte2.afficher();
    Compt::getCompteur();
    
    cout<<"Calcul des intérêts:"<<endl;
    compte5.setSolde(calculerInteret(compte5.getSolde(), 5.0));
    cout<<"Nouveau solde du compte 5 après intérêts: "<<compte5.getSolde()<<endl;

    

    Compt::getCompteur();

     
     


    return 0;
} 