#include<bits/stdc++.h>
using namespace std;

long long m,n;
bool typeA=true;
//n kinds  m money
struct candy{
	int a=0;
	int b=0;
	bool is =true;
	int add=0;
};

candy c[100005];

bool LST1(candy A,candy B){
	int f,s;
	
	if (A.is){f=A.a;}
	else{f=A.b;}
	
	if (B.is){s = B.a;}
	else{s = B.b;}
	
	if (f > s){
		return false;
	}
	return true;
}


bool LST2(candy A,candy B){
	if (A.add > B.add){
		return false;
	}
	return true;
}

int COST(candy A){
	if (A.is){
		return A.a;
	}
	else{
		return A.b;
	}
}

void run(){
	int res=0,rem=0;
	
	//先买 两颗 为单位最小的
	sort(c,c+n,LST2);
	res+= (m/c[0].add)*2;
	m -= (c[0].add*res/2);
	rem=c[0].add;
	
	sort(c,c+n,LST1);
	while (true){
		//再更换，看看可不可以退”几对“最便宜的，但是单个买可以最多的
		int tryd;
		for (int i=0;i<n;i+=3){
			tryd=COST(c[i])+COST(c[i+1])+COST(c[i+2]);
			if (tryd <= rem){
				res++;
				m+=rem;
				m-= tryd;
				c[i].is = !(c[i].is);
				c[i+1].is = !(c[i+1].is);
				c[i+2].is = !(c[i+2].is);
			}
			else{
				break;
			}
		}
		
		//再挑选还可以买多少
		sort(c,c+n,LST1);
		for (int i=0;i<n;i++){
			if (m >= COST(c[i])){
				m -= COST(c[i]);
				res++;
				c[i].is=false;
			}
			else{
				break;
			}
		}
		
		// 最后判断是否还可能购买，如果不能，就输出答案
		sort(c,c+n,LST1);
		if(m<COST(c[0])){
			break;
		}
	}
	
	cout<<res<<endl;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	//获取数据
	cin>>n>>m;
	for (int i=0;i<n;i++){
		cin>>c[i].a>>c[i].b;
		c[i].add=c[i].a+c[i].b;
		if (c[i].a != c[i].b){
			typeA=false;
		}
	}
	
	//判断特殊类型
	if(typeA){
		sort(c,c+n,LST1);
		cout<<(m/c[0].a)<<endl;
	}
	else{
		run();
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
