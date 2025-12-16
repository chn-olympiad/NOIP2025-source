#include "bits/stdc++.h"
using namespace std;
 
#define bv(T) 0
#define bd(T) 0
#define bn 0

#define NN  printf("\n")
#define iu(T) scanf("%lld",&T)
#define ou(T) printf("%lld",T)

 
#define MN 100100
#define U long long 
U A[MN] ;
 
U m;
U n;
	U c,t;
#define w(i,n) for(U i=0;i<n;i++)
#define ws(i,s,n) for(U i=s;i<n;i++)
#define ew(i,n) for(U i=n;i--;)
#define ews(i,s,n) for(U i=n;i-->=s;)
bool bA=true; 
	U deff=0;

 
U mcl(U i,bool bh)
{
//	bool fgh=1;
//	vector<>
		U mm=m;
 		U as=0;
 		U q=0;
 		U e1=0;
 		U e2=0;
 		for(;mm;)
 		{
	//	 	bv( (i>>0) );
	//	 	bv(  ((i>>0)&1)  );
	//	 		bv( ( ((i>>0)&1) ==0)  );
 	//	bv( !!((i>>0)&1==0ll) );
 		while(q<64ll&&((i>>(q))&1)==0 ) q++ ;
 		while(e1<64ll&&(i>>(e1))&1)e1++;e2=e1+1;
 		while(e2<64ll&&(i>>(e2))&1)e2++;
 		
 		U aq,ae1,ae2;
 		aq=q<n?A[q]:0;
 		ae1=e1<n?A[e1]:0;
 		ae2=e2<n?A[e2]:0;
 		 
 	//	bv(q); bv(e1); bv(e2); 
 	//	 bv(aq);  bv(ae1);bv(ae2);  bv(mm);
 		 
 	//	 if(bh&&(aq>=ae1+ae2) != (aq>=ae1*2) && fgh  )
 	//	 {
		  //fgh=0;
		  
	//	  deff++ ;
 	//	}
 		if(aq>=(bh?ae1*2:ae1+ae2)&& mm>=2)
 		{
		// bv("use2");
	//	bv(aq);
	q++;
		bd( aq); 
		 as+=aq,
		 mm-=2;
		}
 		else  if(mm>=1)
 		{
 	e1++;
 		bd(  ae1);
		 as+=ae1,mm-=1;
 		}
	//	 else break; 
 		}
 	bn;
 		return as;
 //	return 1;
}
 
U as=0;
int main()
{//bv("k2");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

iu(c);iu(t);
while(t--)
{
iu(n);iu(m);
	w(i,n)
	{
	
		iu(A[i] );	
			if(i&&A[i]!=A[i-1])	bA=false;
	}	
if(bA)
{

ou( 1ll<<n);NN;
 goto CNCN;
}

sort(A,A+n,[](const U& a,const U& b){return a>b;});
/////w(i,n)bv(A[i]);
//bn;
as=0;
deff=0;
	w(i,1ll<<n)
 	{
 		
 //		as+=mcl(i,0);//==mcl(i,1)	 ; 
 	as+=mcl(i,0)==mcl(i,1)	 ; 
 //	 ou(	mcl(i));NN;
 		bn;
	}
 //	 bv(deff);
 	
 ou(as%998244353);NN;
 
 
 
 CNCN:; 
}
	///  11  8 3 
	fclose(stdin);
	fclose(stdout);
	
}



