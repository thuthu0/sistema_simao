#include "pessoa.h"
Pessoa::Pessoa(int diaP, int mesP, int anoP, const char* nomeP) {
	inicializa(diaP, mesP, anoP, nomeP);
}
Pessoa::Pessoa() {
	inicializa(0,0,0,"");
}
Pessoa::~Pessoa() {

}
void Pessoa::inicializa(int diaP, int mesP, int anoP, const char* nomeP) {
	dia = diaP;
	mes = mesP;
	ano = anoP;
	idade = -1;
	strcpy_s(nome, sizeof(nome), nomeP);
}
void Pessoa::calcu_idade(int diaH, int mesH, int anoH) {
	if ((mesH > mes) || (mesH == mes && diaH >= dia))
		idade = anoH = ano;
	else
		idade = anoH - ano - 1;
}
void Pessoa::print_idade() {
	cout << nome << " tem " << idade << endl;
}
int Pessoa::get_idade() {
	return idade;
}