#include <iostream>
#include <vector>

class Collatz
{
private:
    std::vector<unsigned long long int> lista;

public:
    Collatz(unsigned long long int n);
    ~Collatz();
    void testes();
    void adicionar();
    int getLista();
};

Collatz::Collatz(unsigned long long int n)
{
    this->lista.push_back(n);
}

Collatz::~Collatz() {}

void Collatz::testes()
{
    while (this->lista.back() != 1)
    {
        this->adicionar();
    }
}

void Collatz::adicionar()
{
    if (this->lista.back() % 2 == 0)
    {
        unsigned long long int conta_par = this->lista.back() / 2;
        this->lista.push_back(conta_par);
    }
    else if (this->lista.back() % 2 != 0)
    {
        unsigned long long int conta_impar = this->lista.back() * 3 + 1;
        this->lista.push_back(conta_impar);
    }
}

int Collatz::getLista()
{
    int tam_lista = this->lista.size();

    for (int i = 0; i < tam_lista; i++)
    {
        std::cout << this->lista[i] << "," << " ";
    }
    return 0;
}

void rodar_programa()
{
    while (true)
    {
        unsigned long long int escolha_n;
        std::cout << std::endl
                  << "\nEscolha um numero inteiro positivo | sair[0]: ";
        std::cin >> escolha_n;

        if (escolha_n == 0)
        {
            std::cout << std::endl
                      << "Bye!";
            break;
        }
        else if (escolha_n >= 1)
        {
            Collatz calc(escolha_n);
            calc.testes();
            calc.getLista();
        }
    }
}

int main()
{

    rodar_programa();

    return 0;
}