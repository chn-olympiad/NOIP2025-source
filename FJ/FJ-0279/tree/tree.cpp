#include<bits/stdc++.h>
#define Arknights return 0;
using namespace std;
int openbread(bool whichchoice){
	if(whichchoice){
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
	}else{
		printf("你这baka别忘了把我打开\n");
	}
	Arknights
}
int t,n,m;
struct stru{
	long long int a,b,c,d;//a:总值 b:点数 c:权值 d:连续性权值 
	int p,tot;
	vector<int>sn;
}s[8005];
int dgs(int pt){
	for(int i=0;i<s[pt].tot;i++){
		dgs(s[pt].sn[i]);
	}
	s[pt].a+=s[pt].c;
	s[pt].d+=s[pt].b;
	s[s[pt].p].a+=s[pt].a;
	s[s[pt].p].b+=s[pt].b;
	if(s[s[pt].p].d<s[pt].d)s[s[pt].p].d=s[pt].d;
	if(s[pt].a==s[pt].d&&s[pt].b>s[pt].c&&s[s[pt].p].c<s[pt].b+1){
		s[s[pt].p].c=s[pt].b+1;
	}else if(s[s[pt].p].c<s[pt].c+1){
		s[s[pt].p].c=s[pt].c+1;
	}
	Arknights
}
int main(){
	openbread(1);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		s[1].a=0;
		s[1].b=1;
		s[1].c=1;
		s[1].d=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&s[i].p);
			s[i].a=0;
			s[i].b=1;
			s[i].c=1;
			s[i].d=0;
			s[s[i].p].sn.push_back(i);
			s[s[i].p].tot++;
		}
		dgs(1);
		printf("%lld\n",max(s[1].a,s[1].d));
		for(int i=1;i<=n;i++){
			s[i].tot=0;
			s[i].sn.clear();
		}
	}
	Arknights
}



















//Arknights 官服id 482169191
//我就不信能通过别人看我迷惑行为来交舟友 
