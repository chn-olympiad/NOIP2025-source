#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int G,m,n;
int read(){
	
	char x=getchar();
	int s=0,f=1;
	while(x!='-'&&(x<'0'||x>'9')) x=getchar();
	if(x=='-') { f=-1; x=getchar();}
	while(x>='0'&&x<='9') {	s=s*10+x-'0'; x=getchar(); }
	return s*f;
	
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>G;
	while(G--)
	{
		cin>>n>>m;
		ll x;
		for(int i=1;i<n;i++) x=read();
		if(m==1){
			if(n>1) cout<<n+1+n<<"\n";
			else cout<<"2\n";
		}
		else{
			cout<<2*n-1<<"\n";
		}
	}
	return 0;
}
