#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int> 
#define lc rt*2
#define rc rt*2+1
#define x first
#define y second
int n,m;
const int N=1e5+10;
pii a[N];
int S[N];
typedef long long ll;
bool cmp(pii a,pii b){
	return a.x<b.x;
}

int read(){
	char c;
	int x=0,f=1;
	while(!isdigit(c)){
		c=getchar();
		if(c=='-') f=-1;
	}do{
		x=x*10+(c-'0');
		c=getchar();
	}while(isdigit(c));
	return x*f;
} 
void getin(){
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
	}
} 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	getin();
	sort(a+1,a+n+1,cmp);
	ll p=a[1].x+a[1].y;
	for(int i=2;i<=n;i++){
		p=min(p,1ll*a[i].x+a[i].y);//the most comparable value
	}
	long long ans=m/p*2;//the worst answer
	bool flag=1; 
	for(int i=1;i<=n;i++){
		S[i]=S[i-1]+a[i].x;
		if(S[i]>m) {
			flag=0;
			break;
		}
		ans=max(ans,i+(m-S[i])/p*2);
	}
	cout <<ans << '\n';
}
