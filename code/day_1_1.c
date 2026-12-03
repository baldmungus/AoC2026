#include <stdio.h>
#include <string.h>

int main(){
  char *file_name = "../inputs/inputs_1.txt";
  FILE *in_file = fopen(file_name, "r"); 
  
  int c;
  int count = 0;
  int biggest_num = 0;

  int first_count = 0;
  int second_count = 0;
  int third_count = 0;

  int first;
  int second;
  int third;

  while ((c = getc(in_file)) != EOF){
    int num = 0;

    while(c != '\n' && c != EOF){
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
    
    if (numbers[num] < third_count){
      continue;
    }

    if (numbers[num] > first_count){
      first_count = numbers[num];
      first = num;
      continue;
    }

    if (numbers[num] > second_count){
      second_count = numbers[num];
      second = num;
      continue;
    }

    if (numbers[num] > third_count){ third_count = numbers[num]; third = num;
    }
  }
  fclose(num_file);
  
  printf("First: %d, Second: %d, Third: %d\n", first, second, third);
  printf("Frequency High to Low: %d, %d, %d\n", first_count, second_count, third_count);
  printf("Final output: %d\n", first * second * third);
  return 0;
}
