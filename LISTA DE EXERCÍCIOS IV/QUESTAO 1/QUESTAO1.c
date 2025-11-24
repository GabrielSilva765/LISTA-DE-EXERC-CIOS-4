#include <stdio.h>


struct Aluno{
	char nome[50];
	int idade;
	float nota;
};
int main(){
	
	struct Aluno a1 = {"Gabriel", 19, 65.5};
    
    printf("Nome: %s\n", a1.nome);
    printf("Idade: %d\n", a1.idade);
    printf("Nota: %.2f\n", a1.nota);


	return 0;
}