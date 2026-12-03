#include <stdio.h>
#include <string.h>

int main(){
  char *file_name = "../inputs/inputs_1.txt";
  FILE *in_file = fopen(file_name, "r"); 
  
  int c;
  int count = 0;
  int biggest_num = 0;

  int first = -1;
  int second = -1;
  int third = -1;

  while ((c = getc(in_file)) != EOF){
    int num = 0;

    while(c != '\n'){
      char digit = c - 48;
      num = num * 10 + (int)digit;
      c = getc(in_file);
    }
    biggest_num = num > biggest_num ? num : biggest_num;
    count ++;
  }

  fclose(in_file);
  printf("There are %d numbers in the file\n", count);
  printf("The biggest number is %d\n", biggest_num);

  int smallest = count;
  int second_smallest = count;
  int third_smallest = count;

  int numbers[biggest_num + 1];
  memset(numbers, 0, sizeof(int) * (biggest_num + 1));

  FILE *num_file = fopen(file_name, "r");
  while ((c = getc(num_file)) != EOF){
    int num = 0;

    while(c != '\n' && c != EOF){
      char digit = c - 48;
      num = num * 10 + (int)digit;
      c = getc(num_file);
    }
    numbers[num]++;
  }
  fclose(num_file);
  
  for (int i = 0; i < biggest_num + 1; i++){
    if (numbers[i] > third_smallest || numbers[i] == 0){
      continue;
    }

    if (numbers[i] < smallest){
      third_smallest = second_smallest;
      third = second;
      
      second_smallest = smallest;
      second = first;

      smallest = numbers[i];
      first = i;
      continue;
    }

    if (numbers[i] < second_smallest){
      third_smallest = second_smallest;
      third = second;

      second_smallest = numbers[i];
      second = i;
      continue;
    }

    if (numbers[i] < third_smallest){
      third_smallest = numbers[i];
      third = i;
    }
  }

  printf("First: %d, Second: %d, Third: %d\n", first, second, third);
  printf("Frequency Low to High: %d, %d, %d\n", smallest, second_smallest, third_smallest);
  printf("Final output: %d\n", first * second * third);
  return 0;
}
