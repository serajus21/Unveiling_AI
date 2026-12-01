#----------print--------------------
# uname="SERAJUS" #user-variable
# echo "hello, $uname" #welcome message




#----------sum---------------------
# n1=23 
# n2=34
# sum=$((n1+n2))
# echo "SUM = $sum"




#----------user input---------------------

#----------text
# echo uname
# read uname
# echo "Hello, Mr. $uname"

#----------I/O math
# echo n1; echo n2; read n1; read n2
# sum=$((n1+n2))
# echo "Summation: $sum"

#----------I/O math(2) USING read
# read -p "Enter first number: " n1; 
# read -p "Enter second number: " n2;
# sum=$((n1+n2))
# echo "$sum"




#----------loop(.;.;.)---------------------

#----------loop based I/O (c like for)
# sum=0
# for((i=0; i<10; i++))
# do read -p "Enter number $i:" num; sum=$((sum+num)); done
# echo "$sum"

#----------loop based I/O (for x in(range))
# sum=0
# for i in {1..10}
# do read -p "Enter number $i: " num; sum=$((sum+num)); done
# echo "$sum"

#----------command loop : mkdir | rmdir | touch | rm
# for i in {1..10}; do mkdir -p folder-$i; done
# for i in {1..10}; do rmdir folder-$i; done
# for((i=0;i<=5;i++)); do touch main-$i.c; done
# for((i=0;i<=5;i++)); do rm main-$i.c; done




#----------loop compilation---------------------

#----------inline file-sequencing
# for i in {0..5}; do _touch main-$i.c; gcc -c main-$i.c -o main-$i.o; done
# ar -rcs libMAIN.a main-{0..5}.o

#----------loop-in-variable based file sequencing
# sequence=$(for i in {0..5}; do echo main-$i.c; done)
# touch $sequence




# Quick summary of Bash brackets
# • $var or ${var}: Reads the value stored inside a variable.
# • $(command): Runs a terminal command/loop and grabs its text output.
# • $((math)): Evaluates arithmetic calculations.
