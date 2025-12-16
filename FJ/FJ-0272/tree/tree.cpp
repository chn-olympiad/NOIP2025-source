#include<bits/stdc++.h>
using namespace std;
void read(int &x){
	char ch;int w=1,s=0;
	ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=s*10+ch-'0';
		ch=getchar();
	}
	x=w*s;
	return;
}
struct node_{
	int dep,fa,val,son,gxky,son2;
	bool gx;
}tree[8000+10];
int n,m;
long long ans=0;
bool st[8011];
bool cmp(node_ x,node_ y){
	return x.dep<y.dep;
}
int main(){
	freopen("tree.in","r",stdin);
   freopen("tree.out","w",stdout);
	int T;
	read(T);
	for(int I=1;I<=T;++I){
		ans=0;
		for(int i=1;i<=8000;++i){
			tree[i].gx=false;
			tree[i].son=0;
			tree[i].val=0;
			tree[i].gxky=0;
			tree[i].son2=0;
		}
		//	vector<int> que;
		int que[10000],tail=0;
			read(n),read(m);
			tree[1].dep=1;
			tree[1].fa=1;
			//tail=0;
			st[1]=true;
			int s=1;
			for(int i=2;i<=n;++i){
				int now;
				read(now);
				tree[i].fa=now;
				if(st[now]){
					tree[i].dep=tree[now].dep+1;
					st[i]=true;
					s++;
				}
				else{
					que[++tail]=i;
				}
			}
			int i_1=0;
			while(tail>=1){
				//int now=que[i_1];
				bool change=false;
				if(st[tree[que[i_1]].fa]){
					tree[que[i_1]].dep=tree[tree[que[i_1]].fa].dep+1;
					st[que[i_1]]=true;
					change=true;
					swap(que[i_1],que[tail]);
					tail--;
				}
				if(i_1>tail)i_1=0;
				if(change){
				continue;	
				}
				i_1++;
			}
			sort(tree+2,tree+1+n,cmp);
			int old=tree[n].dep;
			for(int i=n;i>0;--i){
				if(old!=tree[i].dep){
					int j=i,m_max=-1,i_max=i;
					while(j>0&&tree[j].dep==tree[i].dep)
					{
	
						if(tree[j].val+tree[j].son+tree[j].son2>=m_max){
							if(tree[j].gxky-tree[i_max].gxky>tree[j].val+tree[j].son+tree[j].son2-m_max){
							m_max=tree[j].val+tree[j].son+tree[j].son2;
							i_max=j;
							}
						}
						j--;
					}
					for(int i_2=i;i_2>j;--i_2){
					tree[i_2].val+=tree[i_2].son2;
						if(i_2!=i_max){
							ans+=tree[i_2].gxky;
							tree[i_2].gx=false;
							tree[i_2].son=0;
						}
//						else{
//							tree[i_2].val+=tree[i_2].son;
//							tree[i_2].son=0;
//						}
					}
				}
				if(tree[i].val+tree[i].son!=0){
				if(tree[i].gx){
					ans+=tree[i].val;
					tree[i].val--;
				}
				if(tree[i].son)tree[i].val+=tree[i].son;
				if(tree[tree[i].fa].val<tree[i].val+1){
					tree[tree[i].fa].val=tree[i].val+1;
					if(tree[tree[i].fa].dep>=tree[i].val+1){
						tree[tree[i].fa].gx=true;
					}
					else{
						tree[tree[i].fa].gx=false;
					}
				}
				if(tree[tree[i].fa].dep>=tree[i].val+1){
				tree[tree[i].fa].gxky=tree[i].val+1;
				tree[tree[i].fa].son++;
				}
				else{
					ans+=tree[i].val+1;
				}
				}
				else{
				if(tree[tree[i].fa].val+tree[tree[i].fa].son+tree[tree[i].fa].son2==0)ans+=1;
				tree[tree[i].fa].son2++;
				}
				old=tree[i].dep;
			}
			cout<<ans-1<<endl;
			for(int i=0;i<=n;++i){
				st[i]=false;
			}
	}
	return 0;
}
