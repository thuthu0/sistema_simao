#pragma once
#include <stdio.h>
#include <string.h>
#include <iostream>
using std::cout;
using std::endl;
class Pessoa {
	private:
		int dia;
		int mes;
		int ano;
		int idade;
		char nome[50];
	public:
		Pessoa(int diaP,int mesP, int anoP, const char* nomeP);
		Pessoa();
		~Pessoa();
		void inicializa(int diaP, int mesP, int anoP, const char* nomeP);
		void calcu_idade(int diaH, int mesH, int anoH);
		void print_idade();
		int get_idade();
};

