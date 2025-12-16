#include<bits/stdc++.h>
using namespace std;
int n,t,m,p[8009],z[8009],h[8009],qz[8009][2],l[8009],H=0,o=0,key=0,g[8009];
long long zong;bool ff[8009];
void d(){
	key=0;
	for(int j=0;j<o;j++){
		if(l[j]==-1||ff[l[j]]==1){continue;key++;}
		for(int i=2;i<=n;i++){
			if(p[i]==l[j]&&z[i]>1)qz[p[i]][1]=max(qz[p[i]][1],qz[i][0]+qz[i][1]+1);
			else if(p[i]==l[j]&&ff[i]==0){qz[p[i]][0]++;ff[i]=1;}
		}
		if(l[j]==1)l[j]=-1;
		else l[j]=p[l[j]];		
	}
	if(key==o)return;
	else d();
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=8007;i++){
			h[i]=0;
			H=0;z[i]=0;g[i]=0;zong=0;l[i]=0;
			qz[i][0]=0;qz[i][1]=0;o=0;
		}
		for(int i=2;i<=n;i++)cin>>p[i];
		h[1]=0;
		for(int i=2;i<=n;i++){
			h[i]=h[p[i]]+1;
			H=max(h[i],H);
		}
		for(int i=n;i>1;i--){
			if(z[i]==0){
				z[i]=1;
				l[o++]=p[i];
				g[p[i]]=1;
			}
			z[p[i]]+=z[i];	
		}
		
		d();
		for(int i=n;i>1;i--){
			if(g[i]==1){
				zong+=qz[i][0]+qz[i][1]+2;
			}else if(qz[i][0]+qz[i][1])zong+=qz[i][0]+qz[i][1]+1;
		}
		cout<<zong<<endl;
			
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
