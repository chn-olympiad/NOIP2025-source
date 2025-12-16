#include<bits/stdc++.h>
using namespace std;
int t,n,m,d[8001],dd[8001],p[8001],sum;
vector<int> a[8001],b[8001];
void maked(int x){
	d[x]=1;
	dd[x]=1;
	for(int i=0;i<a[x].size();i++){
		maked(a[x][i]);
		d[x]+=d[a[x][i]];}
}
void zh(int x){
	int mm=0,xn;
	for(int i=0;i<a[x].size();i++){
		if(d[a[x][i]]>mm){
			mm=d[a[x][i]];
			xn=a[x][i];}
	}
	if(a[x].size()){
		b[x].push_back(xn);
		dd[xn]=dd[x]+1;}
	for(int i=0;i<a[x].size();i++){
		zh(a[x][i]);}
}
void hi(int x,int y){
	for(int i=x;;i=b[i][0]){
		dd[i]=max(dd[i],y);
		sum+=dd[i];
		if(b[i].size()==0)
			break;}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;m=0;
		for(int i=1;i<=n;i++){
			a[i].clear();
			b[i].clear();}
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			a[p[i]].push_back(i);}
		maked(1);
		zh(1);
		sum=0;
		for(int i=2;i<=n;i++){
			if(dd[i]==1)
				hi(i,dd[p[i]]);}
		for(int i=1;;i=b[i][0]){
			sum+=dd[i];
			if(b[i].size()==0)
				break;}
		cout<<sum<<endl;}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
