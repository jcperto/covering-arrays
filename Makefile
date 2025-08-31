objects = src/validator.c
CC = gcc


validator.o: target
	$(CC) src/validator.c -o target/validator.o


target:
	mkdir -p target

clean:
	rm -rf target
