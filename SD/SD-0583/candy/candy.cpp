#include<bits/stdc++.h>
#define rd read()
using namespace std;
long long read(){
	long long f=1,x=0;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
	return f*x;
}
const int N=1e5+10;
struct node{
	int fi,sc,sum;
}c[N];
bool operator <(const node &a, const node &b){
	return a.fi<b.fi;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int mn=2e9+10;
	long long n=rd,m=rd;
	for(int i=1;i<=n;i++){
		c[i].fi=rd,c[i].sc=rd;
		c[i].sum=c[i].fi+c[i].sc;
		mn=min(mn,c[i].sum);
	}
	c[n+1].fi=2e9+10;
	sort(c+1,c+1+n);
	
	long long op=m/mn;
	m%=mn;
	
	long long ans=0;
	for(int i=1;i<=n;i++){
		if(m>=c[i].fi){
			ans++;
			m-=c[i].fi;
		}else{
			if(mn>c[i].fi+c[i+1].fi){
				op--;
				m+=mn;
				ans++;
				m-=c[i].fi;
			}else break;
		}
	}
	ans+=op*2;
	cout<<ans<<'\n';
	return 0;
}
/*
//freopen("recall.in","w",stdin);
//freopen("recall.out","r",stdout);

__ZeroEgg__ Luogu:615166
*/

