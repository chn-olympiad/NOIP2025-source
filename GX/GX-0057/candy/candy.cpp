#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0;
long long l=2;
int w;
struct nod{
	int a,b,c,sum;
	//bool v;
}s[100005];
bool cmpp( nod x,nod y){
	return x.a<y.a;
}
bool cmp( nod x,nod y){
	return x.sum<y.sum;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
		s[i].c=i;
		s[i].sum=s[i].a+s[i].b;
	}
	sort(s+1,s+n+1,cmp);
	ans=m/s[1].sum;
//	ans-=1;
	ans*=l;
	m%=s[1].sum;
//	m+=s[1].sum;
	while(m>0){
		sort(s+1,s+n+1,cmpp);
		if(m-s[1].a>=0){
			m-=s[1].a;
			ans++;
			w=s[1].a;
			s[1].a=s[1].b;
			s[1].b=w;
		}
		else break;
	}
	cout<<ans;
	return 0;
}
