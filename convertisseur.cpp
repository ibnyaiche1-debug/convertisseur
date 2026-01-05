#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Generic function to display menu options
void afficherMenu(const string options[], int n) {
    for (int i = 0; i < n; ++i)
        cout << i+1 << ". " << options[i] << "\n";
    cout << "0. Retour\nChoisissez une option : ";
}

// Conversion functions for temperature
double cToF(double c) { return c * 9.0/5.0 + 32; }
double fToC(double f) { return (f - 32) * 5.0/9.0; }
double cToK(double c) { return c + 273.15; }
double kToC(double k) { return k - 273.15; }

int main() {
    const string mainMenu[] = {
        "Convertisseur Longueur",
        "Convertisseur Temperature",
        "Convertisseur Poids"
    };

    const string lengthOptions[] = {
        "Kilometre -> Metre",
        "Metre -> Kilometre",
        "Metre -> Centimetre",
        "Centimetre -> Metre",
        "Metre -> Millimetre",
        "Millimetre -> Metre"
    };

    const string tempOptions[] = {
        "Celsius -> Fahrenheit",
        "Fahrenheit -> Celsius",
        "Celsius -> Kelvin",
        "Kelvin -> Celsius"
    };

    const string weightOptions[] = {
        "Kilogramme -> Gramme",
        "Gramme -> Kilogramme",
        "Gramme -> Milligramme",
        "Milligramme -> Gramme",
        "Kilogramme -> Livre",
        "Livre -> Kilogramme"
    };

    double val, res;
    int choice, subChoice;
    do {
        cout << "\n=== MENU PRINCIPAL ===\n";
        afficherMenu(mainMenu, 3);
        cin >> choice;
        if (choice == 0) break;

        switch(choice) {
            case 1: // Length
                do {
                    cout << "\n--- Longueur ---\n";
                    afficherMenu(lengthOptions, 6);
                    cin >> subChoice;
                    if (subChoice == 0) break;
                    cout << "Entrez la valeur : ";
                    cin >> val;

                    switch(subChoice) {
                        case 1: res = val * 1000; cout << val << " km = " << res << " m\n"; break;
                        case 2: res = val / 1000; cout << val << " m = " << res << " km\n"; break;
                        case 3: res = val * 100; cout << val << " m = " << res << " cm\n"; break;
                        case 4: res = val / 100; cout << val << " cm = " << res << " m\n"; break;
                        case 5: res = val * 1000; cout << val << " m = " << res << " mm\n"; break;
                        case 6: res = val / 1000; cout << val << " mm = " << res << " m\n"; break;
                        default: cout << "Option invalide\n";
                    }
                } while(true);
                break;

            case 2: // Temperature
                do {
                    cout << "\n--- Temperature ---\n";
                    afficherMenu(tempOptions, 4);
                    cin >> subChoice;
                    if (subChoice == 0) break;
                    cout << "Entrez la valeur : ";
                    cin >> val;

                    switch(subChoice) {
                        case 1: res = cToF(val); cout << val << " °C = " << fixed << setprecision(2) << res << " °F\n"; break;
                        case 2: res = fToC(val); cout << val << " °F = " << fixed << setprecision(2) << res << " °C\n"; break;
                        case 3: res = cToK(val); cout << val << " °C = " << fixed << setprecision(2) << res << " K\n"; break;
                        case 4: res = kToC(val); cout << val << " K = " << fixed << setprecision(2) << res << " °C\n"; break;
                        default: cout << "Option invalide\n";
                    }
                } while(true);
                break;

            case 3: // Weight
                do {
                    cout << "\n--- Poids ---\n";
                    afficherMenu(weightOptions, 6);
                    cin >> subChoice;
                    if (subChoice == 0) break;
                    cout << "Entrez la valeur : ";
                    cin >> val;

                    switch(subChoice) {
                        case 1: res = val * 1000; cout << val << " kg = " << res << " g\n"; break;
                        case 2: res = val / 1000; cout << val << " g = " << res << " kg\n"; break;
                        case 3: res = val * 1000; cout << val << " g = " << res << " mg\n"; break;
                        case 4: res = val / 1000; cout << val << " mg = " << res << " g\n"; break;
                        case 5: res = val * 2.20462; cout << val << " kg = " << fixed << setprecision(4) << res << " lb\n"; break;
                        case 6: res = val / 2.20462; cout << val << " lb = " << fixed << setprecision(4) << res << " kg\n"; break;
                        default: cout << "Option invalide\n";
                    }
                } while(true);
                break;

            default:
                cout << "Option invalide\n";
        }
    } while(true);

    cout << "Au revoir!\n";
    return 0;
}
