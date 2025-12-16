#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MOD=998244353;
int c,t,n,m,qwq;
struct node{
	int a,id;
}a[5005];
struct edge{
	int d,b;
}w[6];

bool cmp(node x,node y){
	return x.a>y.a;
}

bool cmq(edge x,edge y){
	return x.d>y.d;
}

int pow_2(int x){
	int cnt=2,num=1;
	while(x)
	{
		if(x%2)
			num=(num*cnt)%MOD;
		cnt=(cnt*cnt)%MOD;
		x/=2;
	}
	return num;
}

int l_r(int x,int l,int r){
	int mid=(l+r)/2;
	if(r-l<=4)
	{
		for(int i=l;i<=r;++i)
			if(a[i].a*2>=x)
				l=i;
		return l;
	}
	if(a[mid].a*2>x)
		return l_r(x,mid,r);
	else
		return l_r(x,l,mid);
}

int lr(int x,int l,int r){
	int mid=(l+r)/2;
	if(r-l<=4)
	{
		for(int i=l;i<=r;++i)
			if(a[i].a>x)
				l=i;
		return l;
	}
	if(a[mid].a>x)
		return lr(x,mid,r);
	else
		return lr(x,l,mid);
}

void dfs4(int i,int used,int res){
	if(i==5)
	{
		qwq=max(qwq,res);
		return;
	}
	if(used+w[i].b<=m)
		dfs4(i+1,used+w[i].b,res+w[i].d*w[i].b/2);
	dfs4(i+1,used,res);
}

void dfs5(int i,int used,int res){
	if(i==6)
	{
		qwq=max(qwq,res);
		return;
	}
	if(used+w[i].b<=m)
		dfs5(i+1,used+w[i].b,res+w[i].d*w[i].b/2);
	dfs5(i+1,used,res);
}

void getANS(){
	bool flagA=true;
	int ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i].a;
		a[i].id=i;
		if(i!=1&&a[i].a!=a[i-1].a)
			flagA=false;
	}
	if(m==2*n-1||flagA||m==1)
	{
		cout<<pow_2(n)<<endl;
		return;
	}
	sort(a+1,a+n+1,cmp);
	if(m==2*n-2)
	{
		ans=pow_2(n);
		if(a[n].a*2>a[n-1].a&&a[n].a!=a[n-1].a)
			ans--;
		cout<<(ans+MOD)%MOD<<endl;
		return;
	}
	if(n<=5)
	{
		if(n==3)
		{
			ans=8;
			if(m==2)
			{
				if(a[2].a*2>a[1].a&&a[2].a+a[3].a<a[1].a)
					ans--;
				if(a[2].a*2>a[1].a)
					ans--;
				if(a[3].a*2>a[1].a)
					ans--;
				cout<<ans<<endl;
				return;
			}
			else
			{
				if(a[3].a*2>a[2].a)
					ans--;
				if(a[3].a*2>a[1].a)
					ans--;
				cout<<ans<<endl;
				return;
			}
		}
		if(n==4)
		{
			for(w[1].b=1;w[1].b<=2;++w[1].b)
				for(w[2].b=1;w[2].b<=2;++w[2].b)
					for(w[3].b=1;w[3].b<=2;++w[3].b)
						for(w[4].b=1;w[4].b<=2;++w[4].b)
						{
							int sum=0;
							qwq=0;
							for(int q=1;q<=4;++q)
								w[q].d=a[q].a*2/w[q].b;
							sort(w+1,w+5,cmq);
							for(int q=1;q<=4;++q)
								if(m>=w[q].b)
									sum+=w[q].d*w[q].b/2;
							dfs4(1,0,0);
							if(sum>=qwq)
								ans++;
						}
			cout<<ans<<endl;
			return;
		}
		if(n==5)
		{
			for(w[1].b=1;w[1].b<=2;++w[1].b)
				for(w[2].b=1;w[2].b<=2;++w[2].b)
					for(w[3].b=1;w[3].b<=2;++w[3].b)
						for(w[4].b=1;w[4].b<=2;++w[4].b)
							for(w[5].b=1;w[5].b<=2;++w[5].b)
							{
								int sum=0;
								qwq=0;
								for(int q=1;q<=5;++q)
									w[q].d=a[q].a*2/w[q].b;
								sort(w+1,w+6,cmq);
								for(int q=1;q<=5;++q)
									if(m>=w[q].b)
										sum+=w[q].d*w[q].b/2;
								dfs5(1,0,0);
								if(sum>=qwq)
									ans++;
							}
			cout<<ans<<endl;
			return;
		}
		return;
	}
	if(m==2)
	{
		ans=pow_2(n);
		int x=l_r(a[1].a,1,n);
		for(int i=2;i<=x;++i)
		{
			int pos=lr(a[1].a-a[i].a,x+1,n);
			ans-=n-pos;
		}
		cout<<(ans+MOD-x+1)%MOD<<endl;
		return;
	}
	cout<<114514<<endl;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t-->0)
		getANS();
	return 0;
}
