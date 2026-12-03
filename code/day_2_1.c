#include <stdio.h>
#include <string.h>

int main(){
  char *file_name = "../inputs/inputs_2.txt";
  FILE *in_file = fopen(file_name, "r");
  
  int positions[127];

  char c;
  char n;

  memset(positions, 0, sizeof(int) * 26);
  positions['r'] = 1;
  positions['o'] = 2;
  positions['y'] = 3;
  positions['g'] = 4;
  positions['b'] = 5;
  positions['v'] = 6;

  c = 'r';
  n = getc(in_file);

  int total_dist = 0;
  
  while(n >= 'a' && n <= 'z'){
    int dist = (positions[n] - positions[c]) % 6;
    if (dist <= 0){
      dist += 6;
    }
    printf("Current duo: %c %c %d\n", c, n, dist);
    total_dist += dist;
    c = n;
    n = getc(in_file);
  }

  printf("Total distance walked: %d\n", total_dist);
  fclose(in_file);
}
