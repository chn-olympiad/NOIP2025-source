#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAX=50;
queue<int>js2;
queue<int>js1;
int in1[MAX],in2[MAX];
int n,m;
inline int lowbit(int x){return x&(-x);}
void push(int bit){
	//cout<<"bit"<<bit<<endl<<endl;
	bool book[MAX];memset(book,0,sizeof(book));
	while(!js2.empty()) js2.pop();
	while(!js1.empty()) js1.pop();
	for(;bit;bit-=lowbit(bit)){
		int k=log2(lowbit(bit));
		book[k+1]=true;
		js1.push(in1[k+1]);
	}
	for(int i=1;i<=n;i++){
		if(!book[i]) js2.push(in2[i]);
	}
}

void print(){
	while(!js2.empty()){
		printf("%3d",js2.front());
		js2.pop();
	}cout<<endl;
	while(!js1.empty()){
		printf("%3d",js1.front());
		js1.pop();
	}cout<<endl;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int op,t;
	cin>>op>>t;
	if(op<5){
	while(t--){
		ll ans=0;
		cin>>n>>m;ans=(1<<n);
		int om=m;
		for(int i=1;i<=n;i++){
			cin>>in2[i];in1[i]=in2[i]*2;
		}
		for(int i=0;i<(1<<n);i++){
			om=m;
			push(i);
			//print();
			
			while(om>2){
				if(js1.empty()){
					om-=2;
					js2.pop();
				}else if(js2.empty()){
					om--;
					js1.pop();
				}else if(js1.front()<js2.front()){//
					om-=2;
					js2.pop();
				}else{
					om--;
					js1.pop();
				}
			}
			//cout<<"g"<<endl;
			if(om==2){
				if(js1.size()>=2 && js2.size()>=1){
					int to1=js1.front();js1.pop();
					int to2=js1.front();js1.pop();
					int to3=js2.front();js2.pop();
					if(to1>to3 && to1+to2<to3*2){
						ans--;
					}
				}	
			}

		}
		cout<<ans<<endl;;
	}
}else{
	//while(t--){
	//	cout<<
	//}
}

}