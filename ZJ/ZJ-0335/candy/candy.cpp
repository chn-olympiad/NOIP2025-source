#include<bits/stdc++.h>
using namespace std;
void out(long long x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else out(x/10),putchar(x%10+'0');
}
const int N=100010;
int n,miny=INT_MAX;
long long m,s,ans;
int x[N],y;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		y+=x[i];
		miny=min(miny,y);
	}
	sort(x+1,x+1+n);
	long long tot=m/miny;
	ans=tot*2;
	for(int i=1;i<=n;i++){
		s+=x[i];
		if(s>m) break;
		tot=(m-s)/miny;
		ans=max(ans,tot*2+i);
	}
	out(ans);
	return 0;
}
