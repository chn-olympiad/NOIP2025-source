#include<bits/stdc++.h>
using namespace std;
bool Flag;
int t,n,m,_freopen,_fclose,ans;
int father[8005];
vector<int>son[8005];
bool LeaF[8005];
bool PotatoChips[8007];
bool vt[8051];
int Kamisato_Ayaka[8014];
int cn[4008][4008];
int sm[4010][4010];
void dfs(int u){
	if(LeaF[u])return;
	if(PotatoChips[u]){
		_freopen=0;
		for(auto i:son[u]){
			Kamisato_Ayaka[i]=_freopen;
			_freopen++;
		}
		Kamisato_Ayaka[u]=_freopen;
		return;
	}
	_fclose=0;
	for(auto i:son[u]){
		if(LeaF[i])continue;
		dfs(i);
		_fclose=max(_fclose,Kamisato_Ayaka[i]+1);
	}
	_freopen=_fclose-1;
	Flag=0;
	for(auto i:son[u]){
		if(Kamisato_Ayaka[i]==_freopen){
			_freopen++;
			continue;
		}
		vt[i]=1;
		Kamisato_Ayaka[i]=_fclose;
		_fclose++;
	}
	Kamisato_Ayaka[u]+=_fclose;
	return;
}
void cal(int u){
	if(LeaF[u])return;
	if(PotatoChips[u])ans++;
	if(!vt[u])ans+=Kamisato_Ayaka[u]+1;
	for(auto i:son[u])cal(i);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		ans=0;
		memset(Kamisato_Ayaka,0,sizeof(Kamisato_Ayaka));
		memset(vt,0,sizeof(vt));
		memset(father,-1,sizeof(father));
		memset(LeaF,0,sizeof(LeaF));
		memset(PotatoChips,1,sizeof(PotatoChips));
		for(int i=1;i<=n;i++)son[i].clear();
		scanf("%d %d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&father[i]);
			son[father[i]].push_back(i);
		}
		for(int i=1;i<=n;i++)if(son[i].size()==0)LeaF[i]=1;
		for(int i=1;i<=n;i++){
			if(LeaF[i]){
				PotatoChips[i]=0;
				continue;
			}
			for(auto ii:son[i]){
				if(!LeaF[ii]){
					PotatoChips[i]=0;
					break;
				}
			}
		}
		dfs(1);
		cerr<<"----------------\n";
		cal(1);
		for(int i=1;i<=n;i++)cerr<<Kamisato_Ayaka[i]<<" ";
		cerr<<"\n----------------\n";
		printf("%d\n",ans);
	}
	return 0;
}
/*
10:56 I think i can solve this. Now I'm very happy.
10:58 Oh no my potato chips have fallen into the keyboard
10:59 I would never bring potato chips again
11:29 But it's not correct. Now I'm very sad.
11:32 I think I've discovered the wrong thing. Now I'm happy as once.
12:01 Now I think I can solve it again. Now I'm extremely happy that tears rolled down my cheeks.
12:04 But I can't! F!
*/
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
