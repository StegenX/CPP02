#include "Point.hpp"
#include <iostream>

int main(void)
{
	Point a(0.0f, 0.0f);
	Point b(10.0f, 0.0f);
	Point c(5.0f, 10.0f);

	Point inside(5.0f, 5.0f);	
	Point outside(15.0f, 15.0f);
	Point on_edge(5.0f, 0.0f);	
	Point on_vertex(0.0f, 0.0f);

	std::cout << "Triangle vertices: A(0,0), B(10,0), C(5,10)" << std::endl;
	std::cout << std::endl;

	std::cout << "Point (5,5) is inside: " << 
		(bsp(a, b, c, inside) ? "true" : "false") << std::endl;

	std::cout << "Point (15,15) is inside: " << 
		(bsp(a, b, c, outside) ? "true" : "false") << std::endl;

	std::cout << "Point (5,0) is inside: " << 
		(bsp(a, b, c, on_edge) ? "true" : "false") << std::endl;

	std::cout << "Point (0,0) is inside: " << 
		(bsp(a, b, c, on_vertex) ? "true" : "false") << std::endl;

	std::cout << std::endl;
	std::cout << "Additional tests:" << std::endl;

	Point test1(2.5f, 2.5f);			
	Point test2(7.5f, 2.5f);			
	Point test3(1.0f, 8.0f);			
	Point test4(9.0f, 8.0f);			

	std::cout << "Point (2.5,2.5) is inside: " << 
		(bsp(a, b, c, test1) ? "true" : "false") << std::endl;

	std::cout << "Point (7.5,2.5) is inside: " << 
		(bsp(a, b, c, test2) ? "true" : "false") << std::endl;

	std::cout << "Point (1,8) is inside: " << 
		(bsp(a, b, c, test3) ? "true" : "false") << std::endl;

	std::cout << "Point (9,8) is inside: " << 
		(bsp(a, b, c, test4) ? "true" : "false") << std::endl;

	return (0);
}
