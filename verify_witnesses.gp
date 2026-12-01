\\ check every witness: B generates {1,2,6,30,x}  (signed subset sums with coefficients in {-1,0,1})
G(B)={my(S=Set());forvec(e=vector(#B,i,[-1,1]),my(v=sum(i=1,#B,e[i]*B[i]));if(v>0,S=setunion(S,[v])));S}
W=readvec("witnesses.gpdat"); bad=0; xs=List();
for(i=1,#W,my(x=W[i][1],B=W[i][2..5],g=G(B));if(!(setsearch(g,1)&&setsearch(g,2)&&setsearch(g,6)&&setsearch(g,30)&&setsearch(g,x)),bad++);listput(xs,x));
print("witnesses checked: ",#W,"  failures: ",bad);
xs=Set(xs); miss=[x|x<-[1..400],!setsearch(xs,x)&&!setsearch([1,2,6,30],x)]; print("x<=400 without witness: ",miss);
