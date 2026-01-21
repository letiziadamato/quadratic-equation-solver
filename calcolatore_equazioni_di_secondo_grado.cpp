#include<iostream>
#include<cmath>
using namespace std;

void mostraMenu() {
    cout << "\n===== ⋆˚꩜｡ MENU EQUAZIONE DI 2° GRADO ⋆˚꩜｡ =====\n";
    cout << "⋆˙⟡ 1) Leggi coefficienti (a, b, c)\n";
    cout << "⋆˙⟡ 2) Calcola determinante (Delta)\n";
    cout << "⋆˙⟡ 3) Calcola soluzioni\n";
    cout << "⋆˙⟡ 0) Esci\n";
    cout << "Scelta: ";
}

void leggicoeff(float &a, float &b, float &c){
    cout<<"inserire il coefficiente di x^2 (diverso da 0): ";
    cin>>a;
    cout<<endl;
    cout<<"inserire il coefficiente di x: ";
    cin>>b;
    cout<<endl;
    cout<<"inserire il coefficiente noto: ";
    cin>>c;
    cout<<endl;
    cout<<"grazie! procedere con prossime opzioni dal menu."<<endl;
}

float calcolaDet(float a, float b, float c){
    float bquadro = b*b;
    float quattroac = 4*a*c;
    float delta = bquadro - quattroac;
    cout<<"il determinante corrisponde a: "<<delta<<endl;
    cout<<"grazie! procedere con prossime opzioni dal menu."<<endl;
    return delta;
}

void calcolaSol(float a, float b, float c, float delta){
    float numeratore1 = -b + sqrt(delta);
    float denominatore = 2*a;
    float soluzione1 = numeratore1/denominatore;
    cout<<"soluzione 1: "<<soluzione1<<endl;

    float numeratore2 = -b - sqrt(delta);
    float soluzione2 = numeratore2/denominatore;
    cout<<"soluzione 2: "<<soluzione2<<endl;
}

int main(){
    int scelta;
    float a = 0, b = 0, c = 0;
    float delta = 0;

    do {
        mostraMenu();
        cin >> scelta;

        switch (scelta) {
            case 1:
                leggicoeff(a, b, c);
                break;

            case 2:
                delta = calcolaDet(a, b, c);
                break;

            case 3:
                calcolaSol(a, b, c, delta);
                break;

            case 0:
                cout << "uscita dal programma...\n";
                break;

            default:
                cout << "scelta non valida.\n";
        }

    } while (scelta != 0);

    return 0;
}


/* ────୨ৎ────────୨ৎ────────୨ৎ────────୨ৎ────────୨ৎ────
made by: @letystudying on ig & tiktok */