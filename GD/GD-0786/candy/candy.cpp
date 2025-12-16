#include<bits/stdc++.h>
using namespace std;
#define freeopen(file,mod,stream) freopen(file,mod,stream)
#define fropen(file,mod,stream) freopen(file,mod,stream)
#define frropen(file,mod,stream) freopen(file,mod,stream)
#define furry(file,mod,stream) freopen(file,mod,stream)
#define fk_cf(file,mod,stream) freopen(file,mod,stream)
#define int long long
inline int read(){
	int f=1,sum=0;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		sum=(sum<<3)+(sum<<1)+ch-'0';
		ch=getchar();
	}
	return sum*f;
} 
int n,m;
struct node{
	int d;
	int num;
}s1[100005],s2[100005];
bool cmp(node a,node b){
	return a.d<b.d;
}
int ans;
int mian(){
	freeopen("candy.in","r",stdin);
	freeopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;++i){
		int x=read(),y;
		y=read();
		s1[i].d=x;
		s1[i].num=1;
		s2[i].d=x+y;
		s2[i].num=2;
	}
	sort(s1+1,s1+n+1,cmp);
	sort(s2+1,s2+n+1,cmp);
	//cout<<ans<<"|"<<m<<"\n";
	//cout<<i<<":"<<s2[i].d<<"\n";
	int cost=0;
	if(m>=s2[1].d){
		int sum=m/s2[1].d;
		cost=sum*s2[1].d;
		m-=cost;
		ans+=sum*2;
	}
	int nd=0,ad=0;
	for(int i=1;i<=n;++i){
		//cout<<ans<<"|"<<m<<"\n";
		//cout<<i<<":"<<s1[i].d<<"\n";
		nd+=s1[i].d;
		++ad;
		if(m>=nd){
			m-=nd;
			--ad;
			++ans;
			nd=0;
		}
		if(ad>=2&&nd<s2[1].d&&cost>0){
			m+=s2[1].d;
			m-=nd;
			nd=0;
			ans-=2;
			cost-=s2[1].d;
			ans+=ad;
			ad=0;
		}
	}
	printf("%lld",ans);
	return 0;
}
signed main(){
	mian();
}
/*
4 18
4 5
2 10
3 13
1 100
ans=5
*/
/*
GD-*7*6
Luogu uid=753204;
username:mywzj_mo
DH's computers are worse than SZgz.
Password:!noip@Nov29,2025:dream

Hey!Someone is looking me!
Are you here?
How do you think 2n0o2i5p[don't write key word]?
Yeah,I guess you think it is easier than last year.
I agree to you opinion.
Have a good time!See you in next code.
*/
