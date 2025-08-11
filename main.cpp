#include <iostream>
#include <string>

using namespace std;

int main()
{
    // EXERCICE 1 : CONVERSION D'UNE CHAINE CamelCase EN PHRASE NORMALE

    string phrase , resultat;
    string mini = "abcdefghijklmnopqrstuvwxyz";
    string maj = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int i, z;
    int etat = 0;
    char c;
     cout << "Entrer une chaine en CamelCase : ";
     cin>>phrase;
       for(i=0 ; i<phrase.length() ; i++){
         c = phrase[i];
        for(z=0 ; z<maj.length() ; z++){
             if (c == maj[z]) {
                if (i > 0) {
                    resultat += ' ';
                }
                resultat += maj[z];
            }
             else if (c == mini[z]) {
                resultat += c;
        }
    }
}

cout <<"Pharse normale : " <<resultat<<endl;


    //EXERCICE 2 : DETECTION DU GROUPE D'UN VERBE

    string verbe ,terminaison = "";
    int a ;
    char cAvantDernier;
    char cDernier;

    cout<< "Entrer un verbe : ";
    cin>>verbe;
    for (a=0 ; a<verbe.length() ; a++){
        if(a == verbe.length()-2){
            cAvantDernier = verbe[a];
        }
        if(a == verbe.length()-1){
            cDernier = verbe[a];
        }
    }
     terminaison += cAvantDernier;
     terminaison += cDernier;

     if(terminaison == "er"){
        cout << "Le verbe ' "<<verbe<<" ' est au 1er groupe"<<endl;
     }else if(terminaison == "ir"){
        cout << "Le verbe ' "<<verbe<<" ' est au 2eme groupe"<<endl;
     }else if(terminaison == "re"){
        cout << "Le verbe ' "<<verbe<<" ' est au 3er groupe"<<endl;
     }else{
     cout << "Invalide";
     }
    return 0;
}

