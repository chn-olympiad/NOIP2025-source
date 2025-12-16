#include<bits/stdc++.h>
using namespace std;
long long qread(){
	char ch=getchar();
	long long ret=0;
	while(ch<'0'||ch>'9'){
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		ret=ret*10+ch-'0';
		ch=getchar();
	}
	return ret;
}
int n;
long long m;
struct node{
	long long x,y,z;
}a[100050];
bool cmp(node x,node y){
	return x.z<y.z;
}
bool cmp1(node x,node y){
	if(x.x==y.x)return x.y<y.y;
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		a[i].x=qread();
		a[i].y=qread();
		a[i].z=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	long long minn=a[1].z;
	sort(a+1,a+n+1,cmp1);
	long long ans=0,sum=0,p;
	for(int i=1;i<=n;i++){
		if(a[i].x<=minn/2&&sum+a[i].x<=m){
			sum+=a[i].x;
			swap(a[i].x,a[i].y);
			p=i;
			ans++;
		}
	}
	if((m-sum)%minn+a[p].y>=minn){
		ans--;
		sum-=a[p].y;
	}
	ans+=(long long)((m-sum)/minn)*2;
	sum+=(long long)((m-sum)/minn)*minn;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(sum+a[i].x<=m){
			sum+=a[i].x;
			ans++;
		}
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
