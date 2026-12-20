int count;
int* p;
struct pair { int x; int y; };

int main(void)
{
	static int saved;
	if(count++ != 0) return 1;
	if(++count != 2) return 2;
	if(--saved != -1) return 3;

	int a[2];
	p = a;
	a[0] = 0;
	if(++*p++ != 1) return 4;
	*p++ = 2;
	if(p != a + 2 || a[0] != 1 || a[1] != 2) return 5;

	p = a;
	int** pp = &p;
	if(p[*p]++ != 2) return 6;
	if((*p)++ != 1) return 7;
	if(++*(p) != 3) return 8;
	if(++pp[0][1] != 4) return 9;

	struct pair s;
	struct pair* q = &s;
	s.y = 0;
	if(++q->y != 1) return 10;
	if((s.y)++ != 1) return 11;
	if(--s.y != 1) return 12;
	unsigned char byte = 255;
	return ++byte != 0;
}
