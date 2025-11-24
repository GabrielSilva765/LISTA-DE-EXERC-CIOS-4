#include <stdio.h>


struct Aluno{
	char nome[50];
	int idade;
	float nota;
};
int main(){
	
	struct Aluno alunos[5];
	int i, k;
	float novaNota;
	
	printf("Informe os dados dos alunos\n");
	for(i=0; i<5; i++){
		printf("Nome do aluno %d: ", i+1);
		scanf("%s",alunos[i].nome);
		
		printf("Idade do aluno %d: ", i+1);
		scanf("%d", &alunos[i].idade);
		
		printf("Nota do aluno %d: ", i+1);
		scanf("%f", &alunos[i].nota);
	}
	
	printf("Escolha o número do aluno (1 a 5) para atualizar a nota: ");
    scanf("%d", &k);
    
    k -= 1;
    
    printf("Digite a nova nota para %s: ", alunos[k].nome);
    scanf("%f", &novaNota);
	
	alunos[k].nota= novaNota;
	
	printf(" Dados Atualizados");
    printf("Aluno: %s\n", alunos[k].nome);
    printf("Idade: %d\n", alunos[k].idade);
    printf("Nota: %.2f\n", alunos[k].nota);
	


	return 0;
}