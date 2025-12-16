#include<bits/stdc++.h>
using namespace std;
int n;
long long m,a1[100005],a2[100005],mi=0x3f3f3f3f3f3f3f3f,rs,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a1[i]>>a2[i];
		if(mi>a1[i]+a2[i]){
			mi=a1[i]+a2[i];
			a1[0]=max(a1[i],a2[i]);
		}
		else if(mi==a1[i]+a2[i]) a1[0]=max(a1[0],max(a1[i],a2[i])); 
	}
//	cout<<mi<<"\n";
	rs=m%mi;
	ans=m/mi*2;
//	cout<<ans<<endl;
	sort(a1+1,a1+1+n);
	a1[n+1]=0x3f3f3f3f3f3f3f3f;
//	for(int i=1;i<=n;i++) cout<<a1[i]<<" ";
	long long ans_=ans;
	for(int i=1;i<=n&&ans_>0&&a1[i]<=a1[0];i++){
		while(rs<a1[i]) ans_-=2,rs+=mi;
		ans_++;
		rs-=a1[i];
		ans=max(ans,ans_);
//		cout<<rs<<" "<<ans_<<"\n";
	}
	cout<<ans;
}
/*
4 1 5
2 3 5
0 1 1 1 2 2 3 3 3 4 4 5
1 7 8
2 3 5
3 1 4

5 4
1 5
1 5
1 5
1 5
2 2

6 9
5
2
1
3
*/
