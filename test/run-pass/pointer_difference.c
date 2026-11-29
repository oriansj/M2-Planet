struct cell
{
	int a;
	int b;
	int c;
};

int main(void)
{
	struct cell cells[4];
	struct cell* first = cells;
	struct cell* last = first + 3;
	if(last - first != 3) return 1;
	if(first - last != -3) return 2;
	if(first - first != 0) return 3;
	if((char*)last - (char*)first != 3 * sizeof(struct cell)) return 4;
	if((first - last) / 3 != -1) return 5;
	if((last - first) + 1 != 4) return 6;
	return 0;
}
