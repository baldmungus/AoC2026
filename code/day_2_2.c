#include <stdio.h>
#include <string.h>

int main(){
  char *file_name = "../inputs/inputs_2.txt";
  FILE *in_file = fopen(file_name, "r");
  
  int positions[127];

  char c;

  memset(positions, 0, sizeof(int) * 26);
  positions['r'] = 1;
  positions['o'] = 2;
  positions['y'] = 3;
  positions['g'] = 4;
  positions['b'] = 5;
  positions['v'] = 6;

  int total_dist = 0;

  int r_count = 0;
  int o_count = 0;
  int y_count = 0;
  int g_count = 0;
  int b_count = 0;
  int v_count = 0;

  while ((c = getc(in_file)) != EOF){
    switch (c){
      case 'r':
        r_count ++;
        break;
      case 'g':
        g_count ++;
        break;
      case 'o':
        o_count ++;
        break;
      case 'b':
        b_count ++;
        break;
       case 'y':
        y_count ++;
        break;
      case 'v':
        v_count ++;
        break;
    }
  }
  
  printf("r: %d\n", r_count);
  printf("b: %d\n", b_count);
  printf("y: %d\n", y_count);
  char curr = 'r';

  if (r_count > 0){
    int dist = (positions['r'] - positions[curr]) % 6;
    
    if(dist <= 0){
      dist += 6;
    }
    total_dist += dist;
    total_dist += 6 * (r_count - 1);
  }

 if (v_count > 0){
    int dist = (positions['v'] - positions[curr]) % 6;
    curr = 'v';
    
    if(dist <= 0){
      dist += 6;
    }

    total_dist += dist;
    total_dist += 6 * (v_count - 1);
  }

 if (b_count > 0){
    int dist = (positions['b'] - positions[curr]) % 6;
    curr = 'b';
    
    if(dist <= 0){
      dist += 6;
    }

    total_dist += dist;
    total_dist += 6 * (b_count - 1);
  }

 if (g_count > 0){
    int dist = (positions['g'] - positions[curr]) % 6;
    curr = 'g';
    
    if(dist <= 0){
      dist += 6;
    }

    total_dist += dist;
    total_dist += 6 * (g_count - 1);
  }

if (y_count > 0){
    int dist = (positions['y'] - positions[curr]) % 6;
    curr = 'y';
    
    if(dist <= 0){
      dist += 6;
    }

    total_dist += dist;
    total_dist += 6 * (y_count - 1);
  }

if (o_count > 0){
    int dist = (positions['o'] - positions[curr]) % 6;
    curr = 'o';
    
    if(dist <= 0){
      dist += 6;
    }

    total_dist += dist;
    total_dist += 6 * (o_count - 1);
  }

  printf("Total distance walked: %d\n", total_dist);
  fclose(in_file);
}
