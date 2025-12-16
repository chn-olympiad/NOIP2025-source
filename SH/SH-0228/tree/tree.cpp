#include <bits/stdc++.h>
//GOD bless Azertia et his code
using namespace std;
int total;
struct elysia{
	int height,value,compreV;
};
struct nodx{
	vector<int> subnodes;
	int subs,depth;
};
vector<nodx > ttabl;
int drawsubs(int i,int depth){
	ttabl[i].depth=depth;
	int nc=1;
	for(int d=0;d<ttabl[i].subnodes.size();d++){
		nc+=drawsubs(ttabl[i].subnodes[d],depth+1);
	}
	ttabl[i].subs=nc;
	return nc;
}
elysia constructNode(int index){
	if(ttabl[index].subnodes.empty()){
		return {0,1,1};
	}
	elysia aponia[ttabl[index].subnodes.size()];
	for(int i=0;i<ttabl[index].subnodes.size();i++){
		aponia[i]=constructNode(ttabl[index].subnodes[i]);
	}
	int bestN=0;
	for(int i=0;i<ttabl[index].subnodes.size();i++){
		if(aponia[i].compreV>aponia[bestN].compreV){
			bestN=i;
		}
	}
	elysia sakura=aponia[bestN];
	for(int i=0;i<ttabl[index].subnodes.size();i++){
		if(i==bestN)
		continue;
		if(ttabl[ttabl[index].subnodes[i]].subs*ttabl[index].depth>aponia[i].value){
			sakura.height+=ttabl[ttabl[index].subnodes[i]].subs;
		}else{
			sakura.value+=aponia[i].value;
		}
	}
	sakura.height++;
	sakura.value+=sakura.height+1;
	sakura.compreV=ttabl[index].depth*sakura.height+sakura.value;
	return sakura;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int CNEL;
	cin>>CNEL;
	for(int FXXK=0;FXXK<CNEL;FXXK++){
		ttabl=vector<nodx>();
		total=0;
		int cnt,depth;cin>>cnt>>depth;
		ttabl.resize(cnt);
		for(int i=1;i<cnt;i++){
			int d;
			cin>>d;
			ttabl[d-1].subnodes.push_back(i);
		}
		drawsubs(0,1);
		//cout<<"drawn"<<endl;
		cout<<constructNode(0).value<<endl;
	}
}
