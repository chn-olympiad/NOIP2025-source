#include <bits/stdc++.h>
using namespace std;
struct node{
	int s,num[10005];
};
int n,m,ma=0;
int a[100005][2];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)cin>>a[i][1]>>a[i][0];
	
	node f[m+2];
	for(int i=0;i<n;i++){
		for(int j=a[i][1];j<=m;j++){
			
			int t=j/(a[i][0]+a[i][1]);
			if(j%(a[i][0]+a[i][1])>=a[i][1])t++;
			int x=j-a[i][1];
			if(f[x].num[i]%2==0&&f[x].s+1>=f[j].s&&x>=0){
				for(int k=0;k<n;k++){
					f[j].num[k]=f[x].num[k];
				}
				f[j].num[i]+=1;
				f[j].s=f[x].s+1;
			}
			x=j-a[i][0];
			if(f[x].num[i]%2==1&&f[x].s+1>f[j].s&&x>=0){
				for(int k=0;k<n;k++){
					f[j].num[k]=f[x].num[k];
				}
				f[j].num[i]++;
				f[j].s=f[x].s+1;
				
			}
			if(t>f[j].s){
				f[j].num[i]=t;
				f[j].s=t;
			}
			ma=max(ma,f[j].s);
		}
	}
	cout<<ma;
	return 0;
}
