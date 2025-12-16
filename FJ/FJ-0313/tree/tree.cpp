/*
#include<bits/stdc++.h>
#include<windows.h>
using namespace std;
bool KEY_DOWN(int x)
{
	return GetAsyncKeyState(x) == -32768;
}
const int cooldown = 1;
int p[7][7],score = 0;
void updateDisplay()
{
	system("cls");
	for(int i = 1;i <= 4;i++)
	{
		cout << "---------------------" << endl;
		printf("|%4d|%4d|%4d|%4d|\n",p[i][1],p[i][2],p[i][3],p[i][4]);
	}
	cout << "---------------------" << endl;
	cout << "Score: " << score << endl;
}
void generateNumber()
{
	int counter = 0;
	for(int i = 1;i <= 4;i++)
		for(int j = 1;j <= 4;j++)
			counter += (!p[i][j]);
	if(counter)
		while(1)
		{
			int randx = rand() % 4 + 1;
			int randy = rand() % 4 + 1;
			int randp = rand() % 4 + 1;
//			cout << randx << ' ' << randy << ' ' << p[randx][randy] <<endl;
			int randnum = (randp == 4 ? 4 : 2);
			if(p[randx][randy] == 0)
			{
				p[randx][randy] = randnum;
				break;
			}
		}
}
void handleOperationUp()
{
	for(int j = 1;j <= 4;j++)
	{
		queue <int> q;
		for(int i = 1;i <= 4;i++)
			if(p[i][j] != 0) q.push(p[i][j]),p[i][j] = 0;
		int cnt = 0;
		while(!q.empty())
		{
			int a = q.front(); q.pop();
			if(a == p[cnt][j]) p[cnt][j] = a * 2,score += a * 2;
			else p[++cnt][j] = a;
		}
	}
	generateNumber();
	updateDisplay();
	Sleep(cooldown);
}
void handleOperationDown()
{
	for(int j = 1;j <= 4;j++)
	{
		queue <int> q;
		for(int i = 4;i >= 1;i--)
			if(p[i][j] != 0) q.push(p[i][j]),p[i][j] = 0;
		int cnt = 5;
		while(!q.empty())
		{
			int a = q.front(); q.pop();
			if(a == p[cnt][j]) p[cnt][j] = a * 2,score += a * 2;
			else p[--cnt][j] = a;
		}
	}
	generateNumber();
	updateDisplay();
	Sleep(cooldown);
}
void handleOperationLeft()
{
	for(int i = 1;i <= 4;i++)
	{
		queue <int> q;
		for(int j = 1;j <= 4;j++)
			if(p[i][j] != 0) q.push(p[i][j]),p[i][j] = 0;
		int cnt = 0;
		while(!q.empty())
		{
			int a = q.front(); q.pop();
			if(a == p[i][cnt]) p[i][cnt] = a * 2,score += a * 2;
			else p[i][++cnt] = a;
		}
	}
	generateNumber();
	updateDisplay();
	Sleep(cooldown);
}
void handleOperationRight()
{
	for(int i = 1;i <= 4;i++)
	{
		queue <int> q;
		for(int j = 4;j >= 1;j--)
			if(p[i][j] != 0) q.push(p[i][j]),p[i][j] = 0;
		int cnt = 5;
		while(!q.empty())
		{
			int a = q.front(); q.pop();
			if(a == p[i][cnt]) p[i][cnt] = a * 2,score += a * 2;
			else p[i][--cnt] = a;
		}
	}
	generateNumber();
	updateDisplay();
	Sleep(cooldown);
}
void handleInput()
{
	if(KEY_DOWN(VK_UP))    handleOperationUp();
	if(KEY_DOWN(VK_DOWN))  handleOperationDown();
	if(KEY_DOWN(VK_LEFT))  handleOperationLeft();
	if(KEY_DOWN(VK_RIGHT)) handleOperationRight();
}
bool gameStatus = 1;
void detectGameStatus()
{
	bool flag = 0;
	for(int i = 1;i <= 4;i++)
		for(int j = 1;j <= 4;j++)
		{
			int cur   = p[i][j];
			int up    = p[i - 1][j];
			int down  = p[i + 1][j];
			int left  = p[i][j - 1];
			int right = p[i][j + 1];
			if(cur == 0 || cur == up || cur == down || cur == left || cur == right) flag = 1;
		}
	gameStatus = flag;
}
int main()
{
	srand(time(0));
	generateNumber();
	updateDisplay();
	while(gameStatus)
	{
//		generateNumber();
//		updateDisplay();
		handleInput();
		detectGameStatus();
	}
	cout << "Game is Over!" << endl;
	return 0;
}
*/
