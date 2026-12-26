// Άρατος Αλέξανδρος
#include <stdio.h>
#include <stdlib.h>
// Αδειάζει την υπόλοιπη γραμμή. Αν τελείωσε η είσοδος, τερματίζει το πρόγραμμα
void clearLine(void){
    int c;
    while ((c = getchar()) != '\n') {
        if (c == EOF) {
            printf("\nEnd of input.\n");
            exit(1);
        }
    }
}

int main (){
    char x;
    int y;
    double z,sum;
    //Εκτύπωση μηνύματος που να καλωσορίζει τον χρήστη στην εφαρμογή
    printf("Welcome to the basic units converter\n");
    /*Εκτύπωση μηνύματος που να ενημερώνει τον χρήστη για τις διαθέσιμες επιλογές
    μεγεθών: α) Temperature (T), β) Currency (C), γ) Mass (M) */
    printf("Your available options are:\na) For temperature press (T)\nb) For currency press (C)\nc) For mass press (M)\n");
    //Εισαγωγή από τον χρήστη της επιλογής του μέσω του χαρακτήρα ‘T’, ‘C’ ή ‘M’
    do { 
        if(scanf("%c",&x)!=1 || (x!='T' && x!='M' && x!='C')) {
            printf("Error reading the character (C) or (M) or (T), try again: ");
            clearLine();
        } else {
            break;
        }
    } while (1);
    clearLine();

    /*Ανάλογα με το επιλεγμένο μέγεθος, εκτύπωση μηνύματος που να ενημερώνει τον
    χρήστη για τις διαθέσιμες μετατροπές ως ακολούθως
    Temperature: α) Celsius to Fahrenheit, β) Fahrenheit to Celsius
    Currency: α) EUR to USD, β) EUR to GBP, γ) EUR to CNY
    Mass: α) Kg to lb (pounds), β) Gr to oz (ounces) */

    if(x=='T'){
        printf("Temperature:\na) For Celsius to Fahrenheit press (1)\nb) For Fahrenheit to Celsius press (2)\n");
        //Εισαγωγή από τον χρήστη της επιλογής του μέσω του χαρακτήρα ‘1’, ‘2’
        do { 
            if(scanf("%d",&y)!=1 || (y!=1 && y!=2)) {
                printf("Error reading the number (1) or (2), try again: ");
                clearLine();
            } else {
                break;
            }
        } while (1);
        // Εκτύπωση μηνύματος που να ζητάει από τον χρήστη την εισαγωγή του μεγέθους προς μετατροπή
        printf("Enter the size for conversion:\n");
        clearLine();

        /* Εισαγωγή από τον χρήστη του μεγέθους προς μετατροπή και
        Εκτύπωση μηνύματος που να σημειώνει την αρχική τιμή και μονάδα μέτρησης του μεγέθους,
        καθώς και την τελική τιμή και μονάδα μεγέθους μετά τη μετατροπή*/
        if(y==1){
            do {
                if(scanf("%lf",&z)!=1){
                printf("Error reading the size, try again: ");
                clearLine();
                } else {
                    break;
                }
            } while(1);
            sum = z*1.8 +32;
            printf("%0.2f degrees Celsius is %0.2f degrees Fahrenheit\n",z,sum); 
        }


        if(y==2){
            do {
                if(scanf("%lf",&z)!=1){
                printf("Error reading the size, try again: ");
                clearLine();
                } else {
                    break;
                }
            } while(1);
            sum = (z-32)*5/9;
            printf("%0.2f degrees Fahrenheit is %0.2f degrees Celsius\n",z,sum);
        }
    }

    else if(x=='C'){
        printf("Currency:\na) For EUR (Euro) to USD (Dollars) press (1)\nb) For EUR (Euro) to GBP (British Pounds) press (2)\nc) For EUR (Euro) to CNY (Chinese Yuan) press (3)\n");
        //Εισαγωγή από τον χρήστη της επιλογής του μέσω του χαρακτήρα ‘1’, ‘2’, ‘3’
        do { 
            if(scanf("%d",&y)!=1 || (y!=1 && y!=2 && y!=3)) {
                printf("Error reading the number (1),(2) or (3), try again: ");
                clearLine();
            } else {
                break;
            }
        } while (1);
        // Εκτύπωση μηνύματος που να ζητάει από τον χρήστη την εισαγωγή του μεγέθους προς μετατροπή
        printf("Enter the size for conversion:\n");
        clearLine();

        /* Εισαγωγή από τον χρήστη του μεγέθους προς μετατροπή και
        Εκτύπωση μηνύματος που να σημειώνει την αρχική τιμή και μονάδα μέτρησης του μεγέθους,
        καθώς και την τελική τιμή και μονάδα μεγέθους μετά τη μετατροπή*/
        if(y==1){
            do {
                if(scanf("%lf",&z)!=1){
                printf("Error reading the size, try again: ");
                clearLine();
                } else {
                    break;
                }
            } while(1);
            sum = z*1.05;
            printf("%0.2f EUR (Euro) is %0.2f USD (Dollars) \n",z,sum);  
        }


        if(y==2){
            do {
                if(scanf("%lf",&z)!=1){
                printf("Error reading the size, try again: ");
                clearLine();
                } else {
                    break;
                }
            } while(1);
            sum = z*0.86;
            printf("%0.2f EUR (Euro) is %0.2f GBP (British Pounds)\n",z,sum);
        }


        if(y==3){
            do {
                if(scanf("%lf",&z)!=1){
                printf("Error reading the size, try again: ");
                clearLine();
                } else {
                    break;
                }
            } while(1);
            sum = z*7.31;
            printf("%0.2f EUR (Euro) is %0.2f CNY (Chinese Yuan)\n",z,sum);
        }
    }

    else if(x=='M'){
        printf("Mass:\na) For Kg to lb (pounds) press (1)\nb) For Gr to oz (ounces) press (2)\n");
        //Εισαγωγή από τον χρήστη της επιλογής του μέσω του χαρακτήρα ‘1’, ‘2’
        do { 
            if(scanf("%d",&y)!=1 || (y!=1 && y!=2)) {
                printf("Error reading the number (1) or (2), try again: ");
                clearLine();
            } else {
                break;
            }
        } while (1);
        //Εκτύπωση μηνύματος που να ζητάει από τον χρήστη την εισαγωγή του μεγέθους προς μετατροπή
        printf("Enter the size for conversion:\n");
        clearLine();

        /* Εισαγωγή από τον χρήστη του μεγέθους προς μετατροπή και
        Εκτύπωση μηνύματος που να σημειώνει την αρχική τιμή και μονάδα μέτρησης του μεγέθους,
        καθώς και την τελική τιμή και μονάδα μεγέθους μετά τη μετατροπή*/
        if(y==1){
            do {
                if(scanf("%lf",&z)!=1){
                printf("Error reading the size, try again: ");
                clearLine();
                } else {
                    break;
                }
            } while(1);
            sum = z*2.20462262185;
            printf("%0.2f Kg is %0.2f lb (pounds)\n",z,sum);
        }


        if(y==2){
            do {
                if(scanf("%lf",&z)!=1){
                printf("Error reading the size, try again: ");
                clearLine();
                } else {
                    break;
                }
            } while(1);
            sum = z*0.03527396195;
            printf("%0.2f Gr is %0.2f oz (ounces)\n",z,sum);
        }
    }


    // Εκτύπωση μηνύματος τερματισμού λειτουργίας μετατροπέα
    printf("Thank you for using our basic units converter!!!\nEnd of the program.\n");
    return 0;
}
