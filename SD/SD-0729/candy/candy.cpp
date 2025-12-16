#include<bits/stdc++.h>
using namespace std;
long long n,m,su,an,ans,b;
struct jj{
	int x,y;
	long long z;
}a[100001];
bool cmp(jj w,jj v){
	return w.z<v.z;}
priority_queue<int,vector<int>,greater<int> > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;}
	sort(a+1,a+n+1,cmp);
	su=m/a[1].z*a[1].z;
	an=ans=m/a[1].z*2;
	if(m-su>=a[1].x){
		an++;
		ans++;
		su+=a[1].x;
		b=1;}
	for(int i=2;i<=n;i++)
		q.push(a[i].x);
	while(!q.empty()){
		int j=q.top();
		q.pop();
		if(j<=m-su){
			su+=j;
			an++;
		}else{
			while(m-su<j){
				if(b==0){
					su-=a[1].y;
					b=1;
				}else{
					su-=a[1].x;
					b=0;}
				an--;}
			su+=j;
			an++;}
		ans=max(ans,an);}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
