CC=gcc
FLAGS=-Wall -Werror -Wextra

producer:
	$(CC) $(FLAGS) producer_process.c tools.c -o producer.exe
	./producer.exe
	
consumer:
	$(CC) $(FLAGS) consumer_process.c tools.c -o consumer.exe
	./consumer.exe

clean:
	rm -rf *.exe
