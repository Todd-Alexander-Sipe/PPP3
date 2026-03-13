import std;

static void ChapterOne() {
	std::cout << "REVIEW\n";
	std::cout << "What is the purpose of the Hellow World program?\n"
		<< "To me, a Hello World teaches you the basics of how to get a work station set up properly.\n";
	std::cout << "Name the four parts of a function.\n"
		<< "Me: Function type, function name, function input parameters, function body.\n"
		<< "Book: Return type, name, parameter list, body. BOOM BABY.\n";
	std::cout << "Name a function that must appear in every C++ program.\n"
		<< "main.\n";
	std::cout << "In the Hello World program what is the purpose of the line return 0?\n"
		<< "This exits the program gracefully.\n";
	std::cout << "What is the purpose of the compiler ?\n"
		<< "It checks that all of the elements of a program are going to work before building object files.\n";
	std::cout << "What is the purpose of the import statement?\n"
		<< "This brings in the functionality of cout\n";
	std::cout << "What is the purpose of the #include directive?\n"
		<< "This can also bring in the functionality of cout, if used.\n";
	std::cout << "What does a .cpp suffix at the end of a filename in C++ signify?\n"
		<< "Me: This lets the compiler know that there is C++ code contained within that file.\n"
		<< "Book: SOURCE code. Not boom baby.\n";
	std::cout << "What does the linker do for your program?\n"
		<< "It links the different files that are contained within a project.\n";
	std::cout << "What is the difference between a source file and an object file?\n"
		<< "Source files contain source code, object files are created after the linker does its thing, and I assume optimizes the source code.\n";
	std::cout << "What is an executable?\n"
		<< "A file that represents a program, and runs the code to do the program's thing.\n";
	std::cout << "What is an IDE and what does it do for you ?\n"
		<< "A nice way to organize projects, resolve a bunch of configurations bullshit, intellisense, etc. Lots.\n";
	std::cout << "How do you get a compiled program to run?\n"
		<< "In VS, which is primarily what I will be using, I do clean build, build. But in a Linux environment, for example, you can run it like './my_prog or whatever.\n";
	std::cout << "What is a comment?\n"
		<< "Something to communicate to yourself and other people who will be looking at source code, a guide for them for what you were thinking when you wrote this slop.\n";
	std::cout << "What is the purpose of a drill?\n"
		<< "To get the reps in.";
	std::cout << "If you understand everything in the textbook, why is it necessary to practice?\n"
		<< "I am a living example of this. Comfortable, somewhat, in a codebase, and then failing the interview with AMEWAS as badly as I did... at least the tech. part of it.\n";
	
	std::cout << "----------\n";

	std::cout << "TERMS - DEFINITIONS\n"
		<< "// - This is syntax for a comment\n"
		<< "function - A thing that does stuff, can take in parameters and output parameters\n"
		<< "output - The result of the far end of a function\n"
		<< "compiler - Something that checks your source code to ensure that the program will work 'as intended'\n"
		<< "error - An indication that there is a mistake somewhere, likely in the source code\n"
		<< "linker - A thing that puts all the requisite parts, files, etc, of a program together properly\n"
		<< "command line - A terminal on a machine that allows access to instructions and commands for the computer\n"
		<< "executable - A program created through building a project through code\n"
		<< "object code - A file that has been through compilation and linking that is a small part of a program\n"
		<< "comment - A guide for future developers (or yourself)\n"
		<< "import - A statement to use the functionality of a module\n"
		<< "library - A collection of functions that can be used so one does not have to reinvent wheels\n"
		<< "module - A component of a program... like a .cpp file, .h file, or .o file, etc\n"
		<< "bug - A thing that causes erroneous behavior for a program\n"
		<< "main() - The starting point for every C++ program\n"
		<< "C++ - A language that has way too much syntactic bullshit and gives a developer way too much control\n"
		<< "IDE - Integrated Development Environment, like VS\n"
		<< "source code - Files that end in .cpp... or more abstractly written language in a file to give a computer instructions\n"
		<< "statement - A fragment of source code concerning one element or idea\n"
		<< "#include - A statement at the top of source code letting the program know that there are functions that are going to be used from that included file\n"
		<< "debugging - Problemsolving, troublsehooting a program to find and eliminate bugs\n"
		<< "<< - It sure is a couple of left arrows... this can be bit shifting in certain senses, but for what this is obviously asking it is connecting elements of a cout statement\n"
		<< "header file - A file that contains the names of functions that the associated .cpp file has\n"
		<< "program - Something we use to accomplish goals through the use of a computer\n"
		<< "compile-time - How long it takes to compile a program\n"
		<< "cout - Standard output to a terminal\n"
		<< "std - Standard library which contains basic stuff like I/O\n";

	std::cout << "----------\n";

	std::cout << "EXERCISES\n";
	std::cout << "1) I am not doing this one, I have already demonstrated doing this with literally all of this code.\n";
	std::cout << "2) Instead of doing this, I wrote out the review questions with answers to them.\n";
	std::cout << "3) This is the same thing, I don't feel the need to do this. I did this in college already with Java, instead. Both 2 and 3 are just reps for cout.\n";
	std::cout << "4) More reps with cout. I'm good.\n";
	std::cout << "5) Done, see above.\n";
}