#include<bits/stdc++.h>
using namespace std;
int t,n,m,dep[8001],father[8001],son[8001],jihe[8001];
bool pp[8001];
int getd(int i){
	if(dep[i]!=-1)return dep[i];
	dep[i]=getd(father[i])+1;
    return dep[i];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;	
		for(int i=2;i<=n;i++){
		scanf("%d",&father[i]);
		son[i]=0,dep[i]=-1;
		jihe[i]=0;
		pp[i]=true;
		}
		pp[1]=true;
		son[1]=0,jihe[1]=0;
	    int total=0;
		dep[1]=0;
		for(int i=2;i<=n;i++)
		{
		dep[i]=getd(i);
		son[father[i]]++;	
		}	
		for(int i=1;i<=n;i++)
			if(son[i]==0&&pp[i]){
				if(jihe[father[i]]==0)total++;
			jihe[father[i]]++,pp[i]=false;
			}
		for(int o=m-1;o>=0;o--)
		for(int i=1;i<=n;i++)
		if(pp[i]&&dep[i]==o){
			pp[i]=false;
		jihe[i]++;
		jihe[father[i]]=max(jihe[i],jihe[father[i]]);	
		}
		for(int i=1;i<=n;i++)total+=jihe[i];
		cout<<total<<endl;
	}
	return 0;
}

