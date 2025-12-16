#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<queue>
#include<algorithm>
#define int long long
using namespace std;
const int N=1e5+100;
long long mod=pow(2,64);
inline long long read(){
	long long x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}
inline void write(long long x){
	if(x<0)putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return ;
}
signed main(){
	int a=(1*6%mod)^(2*6%mod)^(3*(-1)%mod)^(4*1%mod);
	cout<<a;
//	freopen("candy.in","r",stdin);
//	freopen("candy.out","w",stdout);
	return 0;
}

























/*
How much I wish for another better happier brighter future
Here I am at gate stand
Dear old time  
I'm made up my mind
How much you must have suffer from my anger occur oputure
Here we are at the fate land
I shall make it end
Oh~
round and round we go
Holding on to pain
Driving by our ego
Feelings untold
Spinning our road
Versions on the path
that ture you never know
Cause I know
I must be the reason why
You have giving up you smile
and the hoping inside you eyes
Have been stolen
I must be the reason why
You must tell me all these lie
Wishing you a better life
without me by you side
The message has already been said through patches of violet
How much we must have diver

Goodbye

Good night

Goodbye

Here we are it's a final chance 
With you hand do what must be done
Delete


Clear all Cathy
*/
