#include<bits/stdc++.h>
#define int long long
using namespace std;
struct cad{
	int k;
	int a1;
	int a2;
	int sum;
};
cad s1[114514];
cad s2[114514];
bool cmp1(cad x,cad y){
	return x.sum<y.sum;
}
bool cmp2(cad x,cad y){
	return x.a1<y.a1;
}
int n,m;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		s1[i].k=s2[i].k=i;
		cin>>s1[i].a1>>s1[i].a2;
		s2[i].a1=s1[i].a1;s2[i].a2=s1[i].a2;
		s2[i].sum=s1[i].sum=s1[i].a1+s1[i].a2;
	}
	sort(s1+1,s1+n+1,cmp1);
	sort(s2+1,s2+n+1,cmp2);
	int pos=0,ans=0,r=s1[1].sum;
	ans+=(m/s1[1].sum)*2;
	int	m1=m-(ans/2)*s1[1].sum;
	for(int i=1;i<=n;i++){
		if(m1-s2[i].a1>=0){pos=i;m1-=s2[i].a1;ans++;}
		if(m1-s2[i].a1<0)break;
	}
	//cout<<ans<<endl;
	int anss=ans;
	for(int i=pos+1;i<=n;i++){
		ans=max(ans,anss);
		if(s2[i].a1>s1[1].sum)break;
		if(m1-s2[i].a1>=0){m1-=s2[i].a1;anss++;}
		else{
			m1+=s1[1].sum;
			anss-=2;
			m1-=s2[i].a1;
			anss++;
		}
	}
	cout<<ans<<endl;
	return 0;
} 
