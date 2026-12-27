extern const int before;
extern int several, declarations;
extern int* pointer;
extern int array[3];
extern int unknown_length[];
extern int (*function)(int);

int read_before(void)
{
	return before + several + declarations + *pointer + array[2] + unknown_length[1] + function(1);
}

int add_one(int a)
{
	return a + 1;
}

const int before = 1;
int several = 10;
int declarations = 20;
int array[3] = { 1, 2, 3 };
int unknown_length[] = { 4, 5 };
int* pointer = &several;
int (*function)(int) = add_one;

extern const int before;
extern int several, declarations;
extern int* pointer;
extern int array[3];
extern int (*function)(int);

extern int initialized = 7;
extern int initialized_array[] = { 8, 9 };
extern int initialized;

int main(void)
{
	if(read_before() != 1 + 10 + 20 + 10 + 3 + 5 + 2) return 1;
	if(before != 1) return 2;
	if(several != 10 || declarations != 20) return 3;
	if(*pointer != 10) return 4;
	if(array[0] != 1 || array[2] != 3) return 5;
	if(sizeof(array) != 3 * sizeof(int)) return 6;
	if(function(2) != 3) return 7;
	if(initialized != 7) return 8;
	if(initialized_array[1] != 9) return 9;
	return 0;
}
