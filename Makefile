
all: aetherCalc

aetherCalc: calc.c
	gcc -o aetherCalc calc.c

clean:
	rm aetherCalc
