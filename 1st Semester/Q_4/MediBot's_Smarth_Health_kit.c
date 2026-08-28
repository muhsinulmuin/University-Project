//MediBot's Smart Health Kit  (Q4_ Task-1)
//Student ID = 26*-16-***

#include <stdio.h>

int main(){

    int M = 8, N = 2; /*student id will dictate, let M 2nd last digit and N last digit*/
    int A, B;  // items Quantities
    float Price_Termometer = 180.0, Price_Glucose = 220.0;  //
    float total_Bill, discount_Rate, Discount_Amount, final_Payable;


    //step 1: calculate quantities using id logic

    A = M + 4; // number of digital thermometer strips (A)
    B = N + 2; //number of glucose test strip packs (B)


    //step 2: calculate total bill before discount


    total_Bill =  (A * Price_Termometer) + (B * Price_Glucose);


    //step 3: determine discount rate using if else condition


    if (total_Bill > 2500){

        discount_Rate = 0.18; // 18% discount
    }

    else if (total_Bill >= 1200 && total_Bill <= 2500){
            discount_Rate = .12; // 12% discount

    }

    else {
        discount_Rate = 0.06; // 6% discount
    }


    //step 4: calculate discount amount and final payable amount

    Discount_Amount = total_Bill * discount_Rate;
    final_Payable = total_Bill - Discount_Amount;

    //step 5: display results


    printf("---- MediBot Smart Health Kit billing ----\n");
    printf("    \n");
    printf("Thermometer Strips (A): %d\n",A);
    printf("Glucose test Packs (B): %d\n", B);
    printf("   \n");
    printf("Total Bill Amount : %.2f Tk\n", total_Bill);
    printf("Discount Rate Applied: %.0f%%\n", discount_Rate * 100);
    printf("Discount Amount: %.2f Tk\n", Discount_Amount);
    printf("Final Payable Amount: %.2f Tk\n", final_Payable);

    return 0;





}
