import std;
using namespace std;

static void ChapterTwoTryThisOne() {
	cout << "Please enter in your name and age:\n";
	string name;
	double age = -1.0;
	cin >> name >> age;
	if (age > 0) {
		cout << "Hello, " << name << " you are: " << age * 12 << " months old!\n";
	}
	else {
		cout << "You're supposed to type name and age GOD YOU RUINED IT.\n";
	}
}

static void ChapterTwoTryThisTwo() {
	cout << "Please enter in a double precision floating point value:\n";
	int n = 0;
	cin >> n;
	cout << "n == " << n << "\n"
		<< "n + 1 == " << n + 1 << "\n"
		<< "n * 3 == " << n * 3 << "\n"
		<< "n + n == " << n + n << "\n"
		<< "n squared == " << n * n << "\n"
		<< "half of n == " << n / 2 << "\n"
		<< "mod 2 of n == " << n % 2 << "\n"
		<< "square root of n == " << sqrt(n) << "\n";
}

static void ChapterTwoTryThisThree() {
	cout << "This TRY THIS block is just following a simple program on paper. I've done this many times in college, passing now.\n";
}

static void ChapterTwoTryThisFour() {
	cout << "Input test string: She she laughed 'he he he!' because what he did did not look very very good good.\n";
	cout << "Two repeated words, did, and very.\n"
		<< "This is because capitalization and punctuation are not ignored: 'good' and 'good.' are not the same, etc.\n";
	string previous;
	string current;
	while (cin >> current) {
		if (previous == current) {
			cout << "repeated word: " << current << "\n";
		}
		previous = current;
	}
}

static void ChapterTwoTryThisFive() {
	cout << "Since I am not doing the exercises separately, creating each project, I will not be doing this completely like this suggests.\n";
	cout << "The four errors:\n"
		<< "1) Main instead of main\n"
		<< "2) STRING instead of string\n"
		<< "3) cOut instead of cout\n"
		<< "4) S instead of s\n";
}

static void ChapterTwoTryThisSix() {
	double d = 0;
	while (cin >> d) {
		int i = d;
		char c = i;
		cout << "d==" << d
			<< " i==" << i
			<< " c==" << c
			<< " char(" << c << ")\n";
	}
}

static void ChapterTwoDrills() {
	cout << "Enter the name of the person you want to write to:\n";
	string name;
	cin >> name;
	cout << "Enter the name of a friend:\n";
	string our_friend;
	cin >> our_friend;
	cout << "Enter in how old the recipient of the letter is:\n";
	int age;
	cin >> age;
	string age_related_line = "";
	if (age == 17) {
		age_related_line.append("Next year you will be able to vote!\n");
	}
	if (age > 0 && age < 13) {
		age_related_line.append("Next year you will be " + to_string(age + 1) + " years old!\n");
	}
	if (age > 70) {
		age_related_line.append("Are you retired?\n");
	}
	if (age > 0 && age < 110) {
		cout << "Dear " << name << ",\n"
			<< "    How are you? I am fine. I miss you.\n"
			<< "And this is an additional line, because the thing told me to put some in.\n"
			<< "Have you seen " << our_friend << " lately?\n"
			<< "I hear you just had a birthday and you are " + to_string(age) + " years old!\n"
			<< age_related_line << "\n";
	}
	else {
		cout << "You're kidding!! Now you have to restart the program because I didn't have the capabilities to get the PPP_support stuff. Gosh, what a waste of time.\n";
	}
	cout << "Yours sincerely, Toddles\n";
}

static void ChapterTwoReviews() {
	cout << "1) "<< "Prompt is to ask the user for input, in the context of this chapter." << "\n"
		<< "2) " << "cin, >>" << "\n"
		<< "3) " << "You can use the type, followed by what you'd like to name it, followed by a semicolon" << "\n"
		<< "4) " << "First: int number = 0; Next: cin >> number;" << "\n"
		<< "5) " << "End of line character... probably a fancy name for it (newline character), and it ends the line of text, brings the current point to the next line" << "\n"
		<< "6) " << "The newline character" << "\n"
		<< "7) " << "The newline character" << "\n"
		<< "8) " << "\"Hello \" << first_name << \"!\\n\"" << "\n"
		<< "9) " << "An object is a representation of something that is created and given space in memory" << "\n"
		<< "10) " << "A literal is a direct fixed value as it is written in source code" << "\n"
		<< "11) " << "int, double, string, boolean, character" << "\n"
		<< "12) " << "a variable is a representation of data that is likely to change somehow" << "\n"
		<< "13) " << "char - 1 byte, int - 4 bytes, double - 8 bytes" << "\n"
		<< "14) " << "bytes" << "\n"
		<< "15) " << "= is assignment, == is a comparison" << "\n"
		<< "16) " << "Definition is allocating storage for an object that has been declared" << "\n"
		<< "17) " << "An initizlization is the first time a variable gets created, an assignment is assigning that variable with a new value" << "\n"
		<< "18) " << "String concatenation is smashing two strings together to make one string, make it work with a + inbetween the strings" << "\n"
		<< "19) " << "+ - * / %" << "\n"
		<< "20) " << "number is the only good one, the rest have problems... just use letters separated with underscores, but not starting with one, and no caps needed" << "\n"
		<< "21) " << "number, w, wwyui, input, output" << "\n"
		<< "22) " << "Be descript and concise" << "\n"
		<< "23) " << "type safety is ensuring that types of variables all match what they are expected to be" << "\n"
		<< "24) " << "data loss" << "\n"
		<< "25) " << "if we are moving from big data to little data (narrowing), we will have data loss" << "\n"
		<< "26) " << "try not to convert as much as possible and be mindful of how narrowing works" << "\n"
		<< "27) " << "when it is explicitly obvious what the type is based on the declaration" << "\n";
}

static void ChapterTwoTerms() {
	cout << "assignment" << " - " << "Assigning a variable with a value.\n"
		<< "increment" << " - " << "increase the value of a variable by a certain value.\n"
		<< "type" << " - " << "this is the type of variable that is being used"
		<< "declaration" << " - " << "this is when you declare what a variable should be, and notate it's type to the compiler"
		<< "object" << " - " << "something that will hold space for data in memory"
		<< "int" << " - " << "an integer"
		<< "==" << " - " << "comparison"
		<< "<" << " - " << "less than"
		<< "definition" << " - " << "this is where a variable is defined, like what is the value being stored in the variable"
		<< "operator" << " - " << "something that exists between two op[erands... like two ints having an operator to add them or subtract them"
		<< "conversion" << " - " << "converting a variable from one type to another type, like a double to an int, or an int to a double"
		<< "narrowing" << " - " << "narrowing involves potential data loss, like converting a double to an int"
		<< "variable" << " - " << "variable is the term we give to an object that can represent a multitude of different things,"
		<< "like an int representing any integer, and is expected to change"
		<< "double" << " - " << "double precision floating number... its a decimal number"
		<< "!=" << " - " << "not equal to"
		<< "<=" << " - " << "less than or equal to"
		<< "operation" << " - " << "performing an action between two operands, like concatenating two strings, or adding two ints"
		<< "concatenation" << " - " << "appending one string onto another"
		<< "name" << " - " << "a reference for a variable"
		<< "value" << " - " << "the object's stuff, like a number for an int, or a decimal number for a double, or the words/letters/symbols that make up a string"
		<< "widening" << " - " << "a conversion from a small type to a large type, like a char to an int"
		<< "string" << " - " << "a bunch of characters"
		<< "=" << " - " << "assignment operator"
		<< ">" << " - " << "greater than"
		<< "cin" << " - " << "take input from the user in the terminal"
		<< "initialization" << " - " << "the first creating of a variable"
		<< "type safety" << " - " << "we don't want to pass in the wrong parameter type to functions, we want to give funtions the expected types"
		<< "decrement" << " - " << "to lower a value by some amount"
		<< "truncation" << " - " << "chopping off the end of something, like losing the decimals when converting a double to an int"
		<< "auto" << " - " << "a keyword to use when it is distinctly obvious what the type is for a variable"
		<< "++" << " - " << "increment"
		<< ">=" << " - " << "greater than or equal to";
}

static void ChapterTwoExercises() {
	cout << "1) " << "Done (do the try this things)\n"
		<< "2) " << "Done\n"
		<< "3) " << "Nah\n"
		<< "4) " << "Done\n"
		<< "5) " << "Whoops... I did doubles already. Not going to do the ints. The differences are in representation..."
		<< "all operations can still happen, but sometimes we get scientific notation\n"
		<< "6) " << "\n"
		<< "7) " << "\n"
		<< "8) " << "\n"
		<< "9) " << "\n"
		<< "10) " << "\n"
		<< "11) " << "\n";
}

static void ChapterTwoExerciseTwo() {
	cout << "Please enter the number of miles you'd like to convert to kilometers:\n";
	double miles = 0;
	cin >> miles;
	cout << "That's " << miles * 1.609 << "kilometers.\n";
}

static void ChapterTwoExerciseFour() {
	cout << "Please enter two integer values, separated by a space:\n";
	double val1 = 0;
	double val2 = 0;
	cin >> val1 >> val2;
	if (val1 > val2) {
		cout << val1 << " is greater than " << val2 << "\n";
	}
	if (val2 > val1) {
		cout << val2 << " is greater than " << val1 << "\n";
	}
	if (val1 == val2) {
		cout << "The two values are equal to one another.\n";
	}
	cout << "The sum of these two numbers is: " << val1 + val2 << "\n";
	cout << "The difference between these two numbers is: " << val1 - val2 << "\n";
	cout << "The product of these two numbers is: " << val1 * val2 << "\n";
	if (val2 != 0) {
		cout << "The ratio of these two numbers is: " << val1 / val2 << "\n";
	}
	else {
		cout << "I refuse to divide by zero you twit.\n";
	}
}

static void ChapterTwoExerciseSix() {
	cout << "Please enter three integers, I will sort them for you:\n";
	int a = 0;
	int b = 0;
	int c = 0;
	cin >> a >> b >> c;
	// All three values match
	if (a == b && a == c) {
		cout << a << ", " << b << ", " << c << "\n";
	}

	// Two values match
	else if (a == b) {
		if (a < c) {
			cout << a << ", " << b << ", " << c << "\n";
		}
		else {
			cout << c << ", " << a << ", " << b << "\n";
		}
	}
	if (a == c) {
		if (a < b) {
			cout << a << ", " << c << ", " << b << "\n";
		}
		else {
			cout << b << ", " << a << ", " << c << "\n";
		}
	}
	if (b == c) {
		if (a < b) {
			cout << a << ", " << b << ", " << c << "\n";
		}
		else {
			cout << b << ", " << c << ", " << a << "\n";
		}
	}

	// No values match
	if (a < b && a < c) {
		if (b < c) {
			cout << a << ", " << b << ", " << c << "\n";
		}
		else {
			cout << a << ", " << c << ", " << b << "\n";
		}
	}
	if (b < a && b < c) {
		if (a < c) {
			cout << b << ", " << a << ", " << c << "\n";
		}
		else {
			cout << b << ", " << c << ", " << a << "\n";
		}
	}
	if (c < a && c < b) {
		if (a < b) {
			cout << c << ", " << a << ", " << b << "\n";
		}
		else {
			cout << c << ", " << b << ", " << a << "\n";
		}
	}
}

static void ChapterTwoExerciseSeven() {
	cout << "Please enter three strings, I will sort them for you:\n";
	string a;
	string b;
	string c;
	cin >> a >> b >> c;
	// All three values match
	if (a == b && a == c) {
		cout << a << ", " << b << ", " << c << "\n";
	}

	// Two values match
	else if (a == b) {
		if (a < c) {
			cout << a << ", " << b << ", " << c << "\n";
		}
		else {
			cout << c << ", " << a << ", " << b << "\n";
		}
	}
	if (a == c) {
		if (a < b) {
			cout << a << ", " << c << ", " << b << "\n";
		}
		else {
			cout << b << ", " << a << ", " << c << "\n";
		}
	}
	if (b == c) {
		if (a < b) {
			cout << a << ", " << b << ", " << c << "\n";
		}
		else {
			cout << b << ", " << c << ", " << a << "\n";
		}
	}

	// No values match
	if (a < b && a < c) {
		if (b < c) {
			cout << a << ", " << b << ", " << c << "\n";
		}
		else {
			cout << a << ", " << c << ", " << b << "\n";
		}
	}
	if (b < a && b < c) {
		if (a < c) {
			cout << b << ", " << a << ", " << c << "\n";
		}
		else {
			cout << b << ", " << c << ", " << a << "\n";
		}
	}
	if (c < a && c < b) {
		if (a < b) {
			cout << c << ", " << a << ", " << b << "\n";
		}
		else {
			cout << c << ", " << b << ", " << a << "\n";
		}
	}
}

static void ChapterTwoExerciseEight() {
	cout << "Please enter an integer value:\n";
	int value = 0;
	string odd_even = "";
	cin >> value;
	if (value % 2 == 0) {
		odd_even.append("even");
	}
	else {
		odd_even.append("odd");
	}
	cout << "Your integer is " << odd_even << ".\n";
}

static void ChapterTwoExerciseNine() {
	cout << "Please enter the word, no caps, spaces, or symbols, of one of the numbers 0-4:\n";
	string input_number;
	int output_number = 0;
	cin >> input_number;
	if (input_number == "zero" || input_number == "one" || input_number == "two" || input_number == "three" || input_number == "four") {
		if (input_number == "zero") {
			output_number = 0;
		}
		if (input_number == "one") {
			output_number = 1;
		}
		if (input_number == "two") {
			output_number = 2;
		}
		if (input_number == "three") {
			output_number = 3;
		}
		if (input_number == "four") {
			output_number = 4;
		}
		cout << "The numerical representation of your word is: " << output_number << ".\n";
	}
	else {
		cout << "That is not a number I know.\n";
	}
}

void static ChapterTwoExerciseTen() {
	cout << "Please enter an operation in the form of operator and two operands:\n";
	string operation;
	double val1;
	double val2;
	double solution;
	cin >> operation >> val1 >> val2;
	if (operation == "+" || operation == "plus") {
		solution = val1 + val2;
	}
	if (operation == "-" || operation == "minus") {
		solution = val1 - val2;
	}
	if (operation == "*" || operation == "mul") {
		solution = val1 * val2;
	}
	if (operation == "/" || operation == "div") {
		solution = val1 / val2;
	}
	cout << "This operation's solution is: " << solution << ".\n";
}

void static ChapterTwoExerciseEleven() {
	int pennies;
	int nickels;
	int dimes;
	int quarters;
	int half_dollars;
	int cents;

	cout << "Please enter how many pennies you have:\n";
	cin >> pennies;
	cout << "Please enter how many nickels you have:\n";
	cin >> nickels;
	cout << "Please enter how many dimes you have:\n";
	cin >> dimes;
	cout << "Please enter how many quarters you have:\n";
	cin >> quarters;
	cout << "Please enter how many half dollars you have:\n";
	cin >> half_dollars;

	cents = pennies + (5 * nickels) + (10 * dimes) + (25 * quarters) + (50 * half_dollars);

	string penny = "";
	string nickel = "";
	string dime = "";
	string quarter = "";
	string half_dollar = "";

	if (pennies == 1) {
		penny.append("penny");
	}
	else {
		penny.append("pennies");
	}
	if (nickels == 1) {
		nickel.append("nickel");
	}
	else {
		nickel.append("nickels");
	}
	if (dimes == 1) {
		dime.append("dime");
	}
	else {
		dime.append("dimes");
	}
	if (quarters == 1) {
		quarter.append("quarter");
	}
	else {
		quarter.append("quarters");
	}
	if (half_dollars == 1) {
		half_dollar.append("half_dollar");
	}
	else {
		half_dollar.append("half_dollars");
	}

	cout << "You have " << pennies << " " << penny << ".\n";
	cout << "You have " << nickels << " " << nickel << ".\n";
	cout << "You have " << dimes << " " << dime << ".\n";
	cout << "You have " << quarters << " " << quarter << ".\n";
	cout << "You have " << half_dollars << " " << half_dollar << ".\n";
	cout << "You have " << cents << " cents.\n";
}