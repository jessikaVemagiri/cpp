#include <iostream>
using namespace std;
class shape{
	public:
		shape(int l, int w){
			length = l;
			width = w;
		}
		int get_Area(){
			cout<<"this is call to parent class area\n";
			return 1;
		}
		protected:
			int length,width;
};
class square : public shape{
	public:
		square(int l = 0, int w = 0)
		:shape(l,w){
		}
		int get_area(){
			cout << "square area:"<< length*width<<'\n';
			return(length*width);
		}
};
class rectangle : public shape{
	public:
		rectangle(int l=0, int w=0)
		:shape(l,w){
		}
		int get_area(){
			cout << "rectangle area:"<< length*width<<'\n';
			return(length*width);
		}
};
int main(){
	shape* s;
	square sq(5,5);
	rectangle rec(4,5);
	s = &sq;
	s->get_Area();
	s = &rec;
	s->get_Area();
	return 0;	
}
