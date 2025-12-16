#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0,len=0;
struct node{
	long long f,s;
};
node b[100005];
long long a[100005];
long long dp[100005];
bool vl[100005];
bool vll[100005];
double c[100005];
int slo[10000005];
bool cnt(node a,node b){
	return a.f+a.s<b.f+b.s;
}
bool cntt(node a,node b){
	if(a.f!=b.f) return a.f<b.f;
	else return a.s<b.s;
}
void f1(){
	memset(dp,0,sizeof(dp));
	sort(b+1,b+1+n,cnt);
	if(b[1].f==b[1].s){
		ans+=(m/b[1].f);
		cout<<ans;
	}
	else{
		ans+=(m/(b[1].s+b[1].f))*2;
		long long mm=m%(b[1].s+b[1].f);
		sort(b+1,b+1+n,cntt);
		if(mm>=b[1].f) ans++;
		cout<<ans;
	}
}
void f3(){
	int cx=0;
	for(int i=1;i<=n;i++){
		a[i]=b[i].f;
		if(b[i].f>b[i].s){
			c[++cx]=(b[i].f+b[i].s)/2;
			vll[i]=true;
		} 
	} 
	sort(c+1,c+1+cx);
	while(m>=0){
		long long minc=1e9+4,cc;
		for(int i=1;i<=n;i++){
			if(minc>a[i]&&!vll[i]){
				minc=a[i];
				cc=i;
			}
			if(minc==a[i]){
				if(vl[cc]==false&&vl[i]==false&&b[cc].s>b[i].s&&!vll[i]) cc=i;
				else if(vl[cc]==false&&vl[i]==true&&b[cc].s>b[i].f&&!vll[i]) cc=i;
				else if(vl[cc]==true&&vl[i]==false&&b[cc].f>b[i].s&&!vll[i]) cc=i;
				else if(vl[cc]==true&&vl[i]==false&&b[cc].f>b[i].f&&!vll[i]) cc=i;
			}
		}
		if(a[cc]<=c[1]){
			m-=a[cc];
			if(m>=0) ans++;
			if(!vl[cc]){
				vl[cc]=true;
				a[cc]=b[cc].s;
			} 
			else{
				vl[cc]=false;
				a[cc]=b[cc].f;
			}  
		}
		else break;
	}
	long long cxx=c[1]*2;
	ans+=((m/cxx)*2);
	m%=cxx;
	sort(b+1,b+1+n,cntt);
	for(int i=1;i<=n;i++){
		if(m-b[i].f>=0&&vll[i]){
			ans++;
			m-=b[i].f;
		}
	}
	cout<<ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool v=true;
	for(int i=1;i<=n;i++){
		cin>>b[i].f>>b[i].s;
		if(b[i].f<b[i].s) v=false;
	}
	if(v||n==1) f1();
	else f3();
} 
