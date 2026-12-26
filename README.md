# Unit Converter in C

A console program that converts temperature, currency and mass. It was one of my first C exercises at Harokopio University of Athens. The code comments are in Greek and the program speaks English.

| Type | Conversions |
|---|---|
| Temperature | Celsius to Fahrenheit, Fahrenheit to Celsius |
| Currency | EUR to USD, GBP or CNY |
| Mass | kg to pounds, grams to ounces |

If you type something that is not an option or a number, it asks again.

The exchange rates are fixed in the code (1 EUR = 1.05 USD, 0.86 GBP, 7.31 CNY). They are not today's rates.

## Run it

```bash
gcc -Wall -o unit_converter.out unit_converter.c
./unit_converter.out
```

## Example

```text
Enter the size for conversion:
100
100.00 degrees Celsius is 212.00 degrees Fahrenheit
```

## Changes since the coursework version

- Fahrenheit to Celsius used the rounded number 0.5556. It now uses exactly 5/9, so 1000 °F gives 537.78 °C and not 537.82 °C.
- The program no longer runs forever if the input ends early.
- Numbers are stored with more precision.
- Spelling fixes: "Celsius" and "GBP".

Tested with GCC on Linux: every conversion, wrong input and input that ends early.

## Author

Alex Aratos
