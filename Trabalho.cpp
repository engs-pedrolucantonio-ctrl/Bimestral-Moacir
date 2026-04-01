#include <iostream>
using namespace std;

int main() {
    int a = 0;
    bool b = false;
    cout << "Bem vindo ao Terhonor!\n" << endl;
    cout << "O que deseja fazer?\n" << endl;
   
    cout << "1. Jogar\n" << endl;
    cout << "2. Sair\n" << endl;
   
    cout << "Digite o número da opção desejada: ";
    int opcao;
    cin >> opcao;

    while (opcao != 1 && opcao != 2) {
        cout << "\nOpção inválida. Por favor, tente novamente." << endl;
        cout << "\nDigite o número da opção desejada: ";
        cin >> opcao;
    }

    switch (opcao) {
        case 1:
            cout << "\nPreparando a aventura..." << endl;
            break;
        case 2:
            cout << "\nSaindo do jogo. Nunca mais volte." << endl;
            break;
        default:
            cout << "\nOpção inválida. Por favor, tente novamente." << endl;
            break;  
  

        {
    }
    }

    if (opcao == 1) {
         // DENTRO DA MASMORRA
        cout << "\nVocê acorda em uma cela escura, sem memória de como chegou lá.\n" << endl;
        cout << "Ao seu redor, há uma janela com barras trancando qaulquer passagem e uma porta com um pequeno espaço para a passagem de objetos, mais ao canto um balde com restos fecais, e ao lado um espelho quebrado.\n" << endl;
        cout << "O que você faz?" << endl;

        cout << "1. Tentar abrir a porta\n" << endl;
        cout << "2. Você se olha no espelho quebrado\n" << endl;
        cout << "3. Olha dentro do balde\n " <<endl; 
        cout << "4. Voce pega um pedaço do espelho e se mata\n " << endl;

        cin >> opcao;
            switch (opcao) {
                case 1:
                    cout << "\nA porta está trancada, e você não tem as chaves." << endl;
                    a = 1;
                    break;
                case 2:
                    cout << "\nVocê se olha no espelho quebrado e vê seu reflexo distorcido, apagado e sombrio." << endl;
                    break;
                case 3:
                    cout << "\nVocê olha dentro do balde e encontra a chave." << endl;
                    b = true;
                    break;
                case 4:
                    cout << "\nVocê pega um pedaço do espelho quebrado e decide acabar com seu sofrimento." << endl;
                    return 0;
                    break;
                default:
                    cout << "\nOpção inválida. Por favor, tente novamente." << endl;
                    break;  
            }
            if (a == 1) {
                cout << "1. Indisponível\n" << endl;
                cout << "2. Você se olha no espelho quebrado\n" << endl;
                cout << "3. Olha dentro do balde\n " <<endl; 
                cout << "4. Voce pega um pedaço do espelho e se mata\n " << endl;

                cin >> opcao;
                switch (opcao) {               case 1:
                    cout << "\nA porta está trancada, e você não tem as chaves." << endl;
                    a = 1;
                    break;
                case 2:
                    cout << "\nVocê se olha no espelho quebrado e vê seu reflexo distorcido, apagado e sombrio." << endl;
                    break;
                case 3:
                    cout << "\nVocê olha dentro do balde e encontra a chave." << endl;
                    b = true;
                    a = 0;
                    break;
                case 4:
                    cout << "\nVocê pega um pedaço do espelho quebrado e decide acabar com seu sofrimento." << endl;
                    return 0;
                    break;
                default:
                    cout << "\nOpção inválida. Por favor, tente novamente." << endl;
                    break;  
            }
            if (a == 0) {
                cout << "1. Tentar abrir a porta\n" << endl;
                cout << "2. Você se olha no espelho quebrado\n" << endl;
                cout << "3. Indisponivel\n " <<endl; 
                cout << "4. Voce pega um pedaço do espelho e se mata\n " << endl;
                cin >> opcao;
                switch (opcao) { 
                case 1:
                    cout << "\nVocê usa a chave para abrir a porta e escapar da cela. Parabéns, você venceu!" << endl;
                    break;
                case 2:
                    cout << "\nVocê se olha no espelho quebrado e vê seu reflexo distorcido, apagado e sombrio." << endl;
                    break;
                case 3:
                    cout << "\nVocê olha dentro do balde novamente, mas não encontra nada além de restos fecais." << endl;
                    break;
                case 4:
                    cout << "\nVocê pega um pedaço do espelho quebrado e decide acabar com seu sofrimento." << endl;
                    return 0;
                    break;
                default:
                    cout << "\nOpção inválida. Por favor, tente novamente." << endl;
                    break;
            }
}
            }
    return 0;
}
    }