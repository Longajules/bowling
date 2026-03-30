
#include <iostream>

int aleatoire(int quill = 10)
{
	int a = 0;

	a = rand() % quill;

	return a;
}

int score(int score, int a)
{
	int j = 0;

	if (a == 0) 
	{
		printf("STRIKE");
		score = score + 10;
	}
	else if( a != 0)
	{
		j = 10 - a;
		printf("vous avez fait tomber %d quills vous pouvez relance", j);
		score = j + score;
		a = aleatoire();
	}
	else if (a == 0)
	{
		j = 10 - a;
		printf("SPEAR");
		score = j + score;
	}
	else if (a != 0 )
	{
		j = 10 - a;
		printf("il reste %d quills", j);
		score = score + j;
	}

	return score;

}

int main()
{
	srand(time(NULL));
	int score = 0;
	int a = 0;
	int quill = 10;

	 a = aleatoire(quill);
	 score = score(&a);




}

