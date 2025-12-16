#include<bits/stdc++.h>
using namespace std;
struct hs{
	long long a,b,c;
}aa[100010];
bool cmp1(hs x,hs y){
	if(x.c==y.c) return x.a<y.a;
	return x.c<y.c;
}
bool cmp2(hs x,hs y){
	return x.a<y.a;
}
long long n,m,jss1=0,jss2=0,jss3=0,anns=0,anns2=0,jss4=1,tzz=1;
long long qq[100005];
long long hh[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>aa[i].a>>aa[i].b;
		aa[i].c=aa[i].a+aa[i].b;
	}
	sort(aa+1,aa+1+n,cmp1);
	jss1=aa[1].a;
	jss2=aa[1].c;
	sort(aa+1,aa+1+n,cmp2);
	for(int i=1;i<=n;i++) qq[i]=qq[i-1]+aa[i].a;
	for(int i=1;i<=n;i++){
		if(aa[i].c==jss2){
			while(m-aa[i].c>=0){
				m-=aa[i].c;
				hh[jss4]=aa[i].a;
				hh[jss4+1]=aa[i].b;
				anns+=2;
				jss4=jss4+2;
			}
			jss3=i;
			break;
		}
	}
	jss4--;
	if(m>=aa[jss3].a){
		anns++;
		m-=aa[jss3].a;
		jss4++;
		hh[jss4]=aa[jss3].a;
	}
	for(long long i=jss4;i>=1;i--){
		hh[i]=hh[i+1]+hh[i];
		while(tzz<=n&&qq[tzz]-m<=hh[i]){
			anns2=max(anns2,tzz-(jss4+1-i));
			tzz++;
		}
	}
	cout<<anns+anns2;
	return 0;
}
