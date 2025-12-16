#include<bits/stdc++.h>
using namespace std;
long long read();
const int N=1e5+1;
struct T{
	long long first,second;
}a[N],aa[N];
bool cmp1(T x,T y){
	if(x.first+x.second==y.first+y.second)
		return x.first<y.first;
	return x.first+x.second<y.first+y.second;
}
bool cmp2(T x,T y){
	if(x.first==y.first)
		return x.second<y.second;
	return x.first<y.first;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read();
	long long m=read(),ans=0,minn=LONG_MAX;
	for(int i=1;i<=n;i++){
		aa[i].first=read(),
		aa[i].second=read();
	}
	sort(aa+1,aa+1+n,cmp1);
	int num=0;
	for(int i=1;i<=n;i++)
		if(aa[i].first<aa[1].first+aa[1].second)
			a[++num]=aa[i],minn=min(minn,a[num].first);
	n=num;
	long long fs=a[1].first+a[1].second;
	if(m>=fs){
		int flag=0;
		if(minn<a[1].second)flag=1;
		ans+=(m/fs-flag)*2;
		m-=m/fs*fs-fs*flag;
	}
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(m>=a[i].first){
			ans++;
			m-=a[i].first;
			swap(a[i].first,a[i].second);
		}
	}
	cout<<ans<<endl;
	return 0;
}
long long read(){
	long long x=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
