#include <stdio.h>


struct Aluno{
	char nome[50];
	int idade;
	float nota;
};
int main(){
	
	struct Aluno alunos[5];
	int i;
	
	printf("Informe os dados dos alunos\n");
	for(i=0; i<5; i++){
		printf("Nome do aluno %d: ", i+1);
		scanf("%s",alunos[i].nome);
		
		printf("Idade do aluno %d: ", i+1);
		scanf("%d", &alunos[i].idade);
		
		printf("Nota do aluno %d: ", i+1);
		scanf("%f", &alunos[i].nota);
	}
	
	for(i=0; i<5; i++){
		printf("====================================================================\n");
		printf("Aluno %d:\n", i + 1);
        printf("Nome: %s\n", alunos[i].nome);
        printf("Idade: %d\n", alunos[i].idade);
        printf("Nota: %.2f\n", alunos[i].nota);
        printf("====================================================================\n");
	}


	return 0;
}