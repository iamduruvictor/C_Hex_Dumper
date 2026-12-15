hd: hex_dumper.c 
	gcc -Wall -Wextra -pedantic -g -O0 hex_dumper.c -o hex_dumper

clean:
	rm -rf *.o hd
