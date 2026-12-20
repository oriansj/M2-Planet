struct pair { int x; int y; };
struct pair* slots[2];

int main(void)
{
	struct pair p;
	p.y = 42;
	slots[1] = &p;
	return slots[1]->y != 42;
}
