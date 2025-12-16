#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
struct node{
	int soncnt,h,f;
	vector<int> son;
	node(){soncnt=0,h=0;son.clear();}
	
};
inline int rd(){
    int f=1,ret=0;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        ret=ret*10+c-'0';
        c=getchar();
    }
    return ret*f;
}

int t,n,m,now;
long long ans;




int main(){
    freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	t=rd();
	
	for(int T=1;T<=t;T++){
		ans=0;
		vector <node> sonn;
		
		sonn.push_back(node());
		sonn.push_back(node());
		sonn[1].f=0;
		n=rd(),m=rd();
		if(n==1){
			cout<<1<<"\n";
			continue;
		}
		for(int i=2;i<=n;i++){
			now=rd();
			sonn.push_back(node());
			sonn[i].h=sonn[now].h+1;
			//sonn[now].soncnt++;
			sonn[i].f=now;
			sonn[now].son.push_back(i);
		}
		
		
		sonn[1].soncnt=n-1;
		
		
		for(int i=2;i<=n;i++){
			if(sonn[i].soncnt==0){
				int now=sonn[i].f;
				while(sonn[now].f!=0 ){
					sonn[now].soncnt++;
					now=sonn[now].f;
				}
		}
	}
		int sonmax=-1;
		for(auto it: sonn[1].son){
			
			if(sonmax<sonn[it].soncnt){
				sonmax=sonn[it].soncnt;
			}
			
			ans++;
			
		int pos=it;
		while(!sonn[pos].soncnt == 0){
			int sonmaxf=-1,maxpos;
			//cout<<"@@@@@@@123@\n";
			for(auto itd:sonn[pos].son){
				//cout<<sonn[itd].soncnt<<endl;
				if(sonmaxf<sonn[itd].soncnt){
					maxpos=itd;
					sonmaxf=sonn[itd].soncnt;
					
				}
			}
			ans+=sonn[pos].soncnt+1;
			//cout<<maxpos<<endl;
			pos=maxpos;
			
		}
			
			
			
		}
		ans+=sonmax+1;
		cout<<ans+1<<"\n";
	}
	
	



    return 0;
}



