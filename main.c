#include<stdio.h>
#include<string.h>
#include<stdlib.h>

void menu(int *operacao){
  printf("================================\n");
  printf("   Inventory Control          \n");
  printf("================================\n");
  printf("Select an option:\n");
  printf("1. Add Item\n");
  printf("2. Remove Item\n");
  printf("3. List Inventory\n");
  printf("4. Exit\n");
  printf("Option:\n"); 

  while (scanf("%d", operacao) != 1 || (*operacao < 1 || *operacao > 4))
  {
    printf("Invalid option! Please try again.\n");
    char c;
    while ((c = getchar()) != '\n' && c != EOF);
  }
  
}

void add(char array[]){
  int quantidade; 
  char vetor[30];
  int numero;
  int encontrado = 0;

  printf("Enter the item name: "); scanf("%s", array);
  printf("Enter the quantity: "); scanf("%d", &quantidade);

  FILE *p = fopen("inventory.txt", "r");
  FILE *temp = fopen("temp.txt", "w");
    
  if (temp == NULL) {
        printf("Error: could not create temporary file.\n");
        if (p) fclose(p);
        return;
    }
    
    if (p != NULL) {
  
        while (fscanf(p, "%29s %d", vetor, &numero) == 2) {
            if (strcmp(array, vetor) == 0) {
                numero += quantidade;
                encontrado = 1;
            }
            fprintf(temp, "%s \n", vetor);
            fprintf(temp, "%d\n", numero);
        }
        fclose(p);
    }
 
    if (encontrado == 0) {
        fprintf(temp, "%s \n", array);
        fprintf(temp, "%d\n", quantidade);
    }
 
    fclose(temp);
    remove("inventory.txt");
    rename("temp.txt", "inventory.txt");
 
    printf("Item added successfully!\n");
}


void looking_and_remove(char *array){
   
  int quantidade; 
  char vetor[30];
  int numero;
  int encontrado = 0;
  int algum = 0;
  FILE *p = fopen("inventory.txt", "r");
   if (p == NULL) {
        printf("The inventory is empty.\n");
        return;
    }
  
  FILE *temp = fopen("temp.txt", "w");
    if (temp == NULL) {
        printf("Error: could not create temporary file.\n");
        fclose(p);
        return;
    }

  printf("Enter the item name: "); scanf("%s", array);
  printf("Enter the quantity to be removed: "); scanf ("%d", &quantidade);

  while (fscanf(p, "%s \n %d", vetor, &numero) == 2)
  {
    int comparacao = strcmp(array , vetor);
    
    if (comparacao == 0 && (quantidade < numero))
    {
      numero -= quantidade;
      fprintf(temp, "%s \n", vetor);
      fprintf(temp, "%d\n", numero);
      printf("Quantity successfully updated!\n");
      encontrado = 1;
      
    }
    
    else if (comparacao == 0 && (quantidade == numero))
    {
      printf("Item removed from inventory! \n");
      encontrado = 1;
      
    }

    else if (comparacao == 0 && (quantidade > numero))
    {
      fprintf(temp, "%s \n", vetor);
      fprintf(temp, "%d\n", numero);
      printf("Insufficient stock. Available quantity: %d \n", numero);
      encontrado = 1;
      
    }
    else {
      fprintf(temp, "%s %d\n", vetor, numero);
    }
    algum = 1;
  }
  if (encontrado == 0 )
  {
    printf("Item not found. \n");
    
  }

  
  fclose(temp);
  fclose(p);

  remove("inventory.txt");
  rename("temp.txt", "inventory.txt");
}


void list(){
  int algum = 0;
  
  FILE *p;
  p = fopen("inventory.txt", "r");
  if (p == NULL)
  {
    printf("The inventory is empty.\n");
  }
  
  char array[30];
  int quantidade;

  if (feof(p) == 0)
  {
  printf("================================\n");
  printf("        Current Inventory\n");
  printf("================================\n");

  while (fscanf(p, "%s \n %d", array, &quantidade) == 2)
  {
    printf("Name: %s \n", array);
    printf("Quantity: %d \n", quantidade);
    printf("\n");
    algum = 1;
  }
  }
  
  if (algum == 0)
  {
    printf("The inventory is empty.\n");
  }
  
  
  fclose(p);
}

int main(){
  
  int a = 1;
  do
  {
    int operacao;
    char array[30];
    menu(&operacao);

    switch (operacao)
    {
    case 1:
      add(array);
    break;

    case 2:
      looking_and_remove(array);
    break;

    case 3:
      list();
    break;

    case 4:
      printf("Thank you for using Inventory Control! See you next time.\n");
      return 0;
    break;
    }
    char desejo;
    printf("Do you want to perform another operation? (y/n):"); scanf(" %c", &desejo);

    if (desejo == 'n' || desejo == 'N')
    {
      a = 0;
    }
    
  } while (a != 0);
  
  printf("Thank you for using Inventory Control! See you next time.\n");
  return 0;
}

  
  


