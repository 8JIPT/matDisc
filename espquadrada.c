#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int is_even(int num){
    //0 odd,  1 even
    int ans = 0;
    if(num % 2 == 0) ans = 1;
    return ans;
}

int within_range(int num ,int l_num, int h_num){
    int ans = 0;

    if(num <= h_num && num >= l_num) ans = 1;
    else ans = 0;

    return ans;
}

int get_XY_di(int num){
    return -(sqrt(num)/2);
}

int get_X_es(int num){
    return (sqrt(num) + 1)/2 - 1;
}

int get_Y_es(int num){
    return (sqrt(num) + 1)/2;
}

void print_coordinate(int X, int Y){
    printf("(%d, %d)\n",X,Y);
}

int main(){

    int num = 0, upper_lim = 0, lower_lim = 0, root_upper_lim = 0, root_lower_lim = 0, range = 0;
    int num_ei = 0, num_ds = 0, X_num = 0, Y_num = 0;
    int diff = 0;

    int input_result = 0;

    while(input_result = scanf("%d", &num)){

        if(input_result != 1 || num < 0)break;

        root_upper_lim = ceil(sqrt(num));
        root_lower_lim = floor(sqrt(num));

        upper_lim = pow(root_upper_lim, 2);
        lower_lim = pow(root_lower_lim, 2);


        if(is_even(root_lower_lim)){
            //square's lower body
            
            num_ei = lower_lim + root_lower_lim;

            range = within_range(num, lower_lim, num_ei);

            if(range == 1){
                //horizontal line

                diff = num - lower_lim;
                X_num = get_XY_di(lower_lim) + diff;
                Y_num = get_XY_di(lower_lim);

                print_coordinate(X_num, Y_num);
            }

            else{
                //vertical line
                
                diff = -(upper_lim - num);
                X_num = get_X_es(upper_lim);
                Y_num = get_Y_es(upper_lim) + diff;

                print_coordinate(X_num, Y_num);
            }

        }

        else{
            //square's upper body

            num_ds = lower_lim + root_lower_lim;

            range = within_range(num, lower_lim, num_ds);

            if(range == 1){
                //horizontal line

                diff = -(num - lower_lim);
                X_num = get_X_es(lower_lim) + diff;
                Y_num = get_Y_es(lower_lim);

                print_coordinate(X_num, Y_num);
            }

            else{
                //vertical line

                diff = upper_lim - num;
                X_num = get_XY_di(upper_lim);
                Y_num = get_XY_di(upper_lim) + diff;

                print_coordinate(X_num, Y_num);
            }

        }

    }

    return 0;
}