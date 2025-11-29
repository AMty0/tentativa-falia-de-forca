#include <iostream>
#include <string>
#include <random>
#include <cstdlib>
#include <windows.h>
#include <locale>
#include <map>
#include <vector>
#include <cstring>

//variaveis
std::map<std::string, std::string> palavras ;

 

int main(){
   while (true){

    setlocale(LC_ALL, "Portuguese_Brazil");
    std::string dado;

    //escolha inicial
    std::cout << "você quer adicionar ou iniciar " << std::endl;
    Sleep(500);

    std::cout << "adicionar --> (A)" << std::endl;
    Sleep(500);

    std::cout << "iniciar --> (I)" << std::endl;
    Sleep(500); 

    std::cout << "visualizar resposta --> (M)" <<std::endl;
    Sleep(500);

    std::getline (std::cin,dado);
    std::cout << std::endl;
    
    system("cls");


     //adicionar uma palavra que pode ser aleatoria 
     if(dado == "a" || dado == "A"){

     //variaveis
     std::string palavraUsuario;
     std::string dicaUsuario;

     //adicionar os paramentros
     std::cout << "adicione uma palavra "<< std::endl;
     std::getline(std::cin, palavraUsuario);
     std::cout << std::endl;
     Sleep(500);

     std::cout << "adicione uma dica " << std::endl;
     std::getline(std::cin, dicaUsuario);
     std::cout << std::endl;
     Sleep(500);

     palavras.insert (std::make_pair(dicaUsuario,palavraUsuario));
     
     system("cls");

     continue;
    }

    // verivicar palavra e dica 
    else if (dado == "m"|| dado == "M"){
        for(const auto& pair:palavras){
       std::cout << pair.first << " --> " << pair.second << std::endl;
        }
        Sleep(1500);
        system("cls");

        continue;
    }
    
    // inicio do jogo 
    else if(dado == "i" || dado == "I"){

        //variaveis
        std::vector <char> letras ;

        //caso nao tenha escrito nada
        if(palavras.size()== 0){
        std::cout <<"por favor antes de iniciar escolha uma palavra se não o programa não irar funcionar"<<std::endl;
        Sleep(5000);
        system("cls");
        continue;

        }
 
        // preciso estuadar a biblioteca random
        // Gerador de números pseudo-aleatórios
        std::random_device rd; 
        std::mt19937 gen(rd()); 
        std::uniform_int_distribution<> dist(0, palavras.size() - 1);

        int escolhaDaMaquina = dist(gen);
    
        // Iterando até o índice aleatório    
        auto it = palavras.begin();
        std::advance(it, escolhaDaMaquina);
        
        
        //inicio do jogo 
       for(short x ; x <6; x++) {

        //variavel
       std::string sabao;
       char escolha;

        //mostrar dica
        std::cout << " a dica é --> " << it->first << std::endl;

        //mostrar as letras para usuario ja usou 
       for(auto c : letras){
       std::cout<< c ;
       }
       
       std::cout << std::endl;

       //mostrar para usuarios quantos caracteres tem e faltam
       for(short y = 0; y < it->second.size(); y++){
        if(letras[y] == it->second[y]){
        std::cout << letras[y] << " ";
        }
        else  {
        std::cout << "_ ";
        }
       }
       
       std::cout<<std::endl;

       
       
       //escolha segundaria
       std::cout<< "chutar palavras --> (c)"<<std::endl;
       Sleep(500);

       std::cout<< "chutar letra --> (l)"<<std::endl;
       Sleep(500);
       
      std::cin >> escolha;

       }
    }

    //caso o usuario nao escreva nem umas das alternativas
    else{
        std::cout << "você não digitou nem uma das alternativas ";
        Sleep(1000);
        system("cls");
        continue;
    }

    system ("pause");
    return 0;

}
}