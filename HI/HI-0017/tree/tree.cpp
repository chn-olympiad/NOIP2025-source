#include<bits/stdc++.h>
using namespace std;

const int maxn=8005;

int t, n, m, ans, p, cnt;
int a[maxn];

int read()
{
	int num=0, f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){num=(num<<3)+(num<<1)+(c^48);c=getchar();}
	return num;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t)
	{
		t--;
		ans=0;cnt=0;
		n=read();m=read();
		if(m==1)
		{
			cout << n+1;
			break;
		}
		for(int i=1;i<=n;i++) a[i]=0;
		for(int i=2;i<=n;i++)
		{
			p=read();
			a[p]++;
		}
		for(int i=2;i<=n;i++)
		{
			if(a[i]>0)
			{
				ans+=a[i]+2;
				cnt=max(cnt,a[i]+1);
			}
		}
		ans+=cnt+1;
		cout << ans << endl;
	}
    return 0;
}
