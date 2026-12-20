struct cell { signed char c; };

int main(void)
{
	struct cell s;
	struct cell* p = &s;
	s.c = -1;
	return p->c != -1;
}
