#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
//!noip@Nov29,2025:dream
using namespace std;
int read()
{
	char c;
	int x=0,f=1;
	c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}





int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cout<<"I love three things in the world , the sun , the moon , and you , ""¡°pleasure¡±"".";
	return 0;
 } 
