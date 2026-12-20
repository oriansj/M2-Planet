int main(void)
{
	int i;
	for(i = 0; i < 2; i = i + 1)
	{
		switch(i)
		{
			default: break;
			case 0: continue;
		}
		break;
	}
	if(i != 1) return 1;
	switch(i) { case 1: ; }
	return 0;
}
