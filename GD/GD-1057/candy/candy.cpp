#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define ir(i,a,b) for(int i=b;i>=a;i--)
#define ld long double
#define uns unsigned
#define ull uns ll
#define re return
using namespace std;
struct Candy
{
	ll x,y,s;
	friend bool operator <(Candy a,Candy b)
	{
		return a.s<b.s;
		
	}
};
Candy a[114514];
bool cmp(Candy a,Candy b)
{
	return a.x<b.x;
}
int main()
{
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;ll maxn=0;
	cin>>n>>m;
	rep(i,1,n)
	{
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1);
	ll ans=0,t;
	t=a[1].s;
	sort(a+1,a+n+1,cmp);
	maxn=m/t*2;
	rep(i,1,n)
	{
		if(m>=a[i].x)
		{
			ans++;
			m-=a[i].x;
			maxn=max(maxn,ans+m/t*2);
		}
	}
	cout<<maxn;
}
/*
#include<bits/stdc++.h>
#include<windows.h>
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define ir(i,a,b) for(int i=b;i>=a;i--)
#define ld long double
#define uns unsigned
#define ull uns ll
#define re return
using namespace std;
char cmd[200];
char* stoc(string s)
{
	memset(cmd,0,sizeof(cmd));
	rep(i,0,s.length()-1)
	{
		cmd[i]=s[i];
	}
	return cmd;
}
HANDLE hout=GetStdHandle(STD_OUTPUT_HANDLE);
void color(int x)
{
	SetConsoleTextAttribute(hout,x);
}
int main()
{
	string filename="candy";
	const int TIMELIMIT=1000,SAMPLECOUNT=7;
	rep(T,1,SAMPLECOUNT)
	{
		int res,runtime,start,end;
		string id;
		id="";
		int t;
		t=T;
		while(t)
		{
			id+=char(48+t%10);t/=10;
		}
		cout<<"Sample "<<id<<" : ";
		system(stoc("copy "+filename+id+".in "+filename+".in > nul"));
		start=clock();
		runtime=system(stoc(filename+".exe > nul 2> nul"));
		end=clock();
		res=system(stoc("fc "+filename+".out "+filename+id+".ans > nul 2> nul"));
		if(runtime!=0)
		{
			color(13);
			cout<<"Runtime error"<<endl;
		}
		else if(res==0)
		{
			if(end-start>=TIMELIMIT)
			{
				color(9);
				cout<<"Time limit exceeded with "<<end-start<<" ms"<<endl;
			}else{
				color(10);
				cout<<"Accepted with "<<end-start<<" ms"<<endl;
			}
		}else{
			color(12);
			cout<<"Wrong answer with "<<end-start<<" ms"<<endl;
		}
		color(7);
	}
	system("pause");
}
Meow!
*/
