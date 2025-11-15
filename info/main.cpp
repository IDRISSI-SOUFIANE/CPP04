#include <iostream>

// class	Animal
// {
// 	protected:
// 		std::string	type;
// 	public:
// 		// Animal();
// 		// ~Animal();
// 		// Animal(std::string t);
// 		// Animal(const Animal &original);
// 		// Animal &operator=(const Animal &original);
// 		// void	makeSound();
//         void something();
//     public:
//         void helloPrivat();
// };

// class child : public Animal
// {
//     public:
//         void hello(){std::cout << "Hello" << "\n";};
//         void testHelloPrivate()
//         {
//             helloPrivat
//         }
// };

// int main()
// {
//     child a;

//     a.

// }

/*

#include <iostream>

class	Youtube
{
	private:
		std::string	Name;
		int			SubscibersCount;
	protected:
		std::string	OwnerName;
		int			ContentQuality;
	public:
	Youtube()
	{
		std::cout << "defaulat\n";
	}
		Youtube(std::string name, std::string ownerName)
		{
			Name = name;
			ownerName = ownerName;
			SubscibersCount = 0;
			ContentQuality = 0;
		}
		void	checkAnalytics()
		{
			if (ContentQuality < 5)
				std::cout << Name << " has bad a quality!\n";
			else
				std::cout << Name << " has GOOOOD  quality!\n";
		}
};


class	CookingYoutubeChannel : public Youtube
{
	public:
			CookingYoutubeChannel()
		{
			std::cout << "defaulat\n";
		}
		CookingYoutubeChannel(std::string name, std::string ownerName) : Youtube(name, ownerName)
		{}
		void	Practice()
		{
			std::cout << OwnerName << " is taking Coooking..." << std::endl;
			ContentQuality++;
		}
};

class	SingerYoutubeChannel : public Youtube
{
	public:
		SingerYoutubeChannel()
		{
			std::cout << "defaulat\n";
		}
		SingerYoutubeChannel(std::string name, std::string ownerName) : Youtube(name, ownerName)
		{}
		void	Practice()
		{
			std::cout << OwnerName << " is taking signing..." << std::endl;
			ContentQuality++;
		}
};




int	main()
{
	// CookingYoutubeChannel cook_1("a", "b");
	// SingerYoutubeChannel sign_1("a", "b");

	CookingYoutubeChannel *cook_1 = new CookingYoutubeChannel("Chef's Kitchen", "Ali");;
	SingerYoutubeChannel *sign_1 = new SingerYoutubeChannel("Vocal Vibes", "Sara");;


	cook_1->Practice();
	sign_1->Practice();
	sign_1->Practice();
	sign_1->Practice();
	sign_1->Practice();
	sign_1->Practice();



	Youtube *y1 =  cook_1;
	Youtube *y2 =  sign_1;




	y1->checkAnalytics();
	std::cout << "---------\n";
	y2->checkAnalytics();

	// Youtube *y1 = &cook_1;
	// Youtube *y2 = &sign_1;

}


*/

// #include <iostream>

// class	Animal
// {
// 	protected:
// 		std::string	type;
// 	public:
// 		Animal()
// 		{
// 			std::cout << "Default Constructer Base Class\n";
// 		}
//         void something()
// 		{
// 			std::cout << "Something function from Animal base \n";
// 		}
// };

// class child : public Animal
// {
//     public:
// 		child()
// 		{
// 			std::cout << "child constructer\n";
// 		}
//         void hello(){std::cout << "Hello" << "\n";};
// };

// int	main()
// {
// 	child test;

// }

// #include <iostream>

// int	main()
// {
// 	int	*p;

// 	p = new int;

// 	*p = 10;

// 	std::cout << "his address: " << &p << std::endl;
// 	std::cout << "address: " << p << std::endl;
// 	std::cout << *p << std::endl;
// }




// --------------------------------------------------------------
					/* Example */
// --------------------------------------------------------------

// #include <iostream>

// class	Base
// {
// 	public:
// 		Base()
// 		{
// 			std::cout << "Bas constructer\n";
// 		}
// 		/*virtual*/ void fun()
// 		{
// 			std::cout << "I am Base fun\n";
// 		}
// };

// class	Derived : public Base
// {
// 	public:
// 		Derived()
// 		{
// 			std::cout << "Derived constructer\n";
// 		}
// 		void fun()
// 		{
// 			std::cout << "I am Derived fun\n";
// 		}
// };

// int	main()
// {

// /*
// 	Derived A;

// 	A.fun();
// */

// /*
// 	Derived c;
// 	Base *p = &c;

// 	p->fun();
// */

// 	Derived *test;

// 	test->fun();

// 	return (0);
// }

// --------------------------------------------------------------
// --------------------------------------------------------------




// --------------------------------------------------------------
					/* Example */
// --------------------------------------------------------------

// #include <iostream>

// class Animal
// {
// 	public:
// 		 void makeSound()
// 		{
// 			std::cout << "Some sound\n";
// 		}
// };

// class Dog : public Animal
// {
// 	public:
// 		void makeSound()
// 		{
// 			std::cout << "Woof!\n";
// 		}
// };

// class Cat : public Animal
// {
// 	public:
// 		void makeSound()
// 		{
// 			std::cout << "Meow!\n";
// 		}
// };

// /* TEST-1:
// void play_With_Dog(Dog *d)
// {
// 	d->makeSound();
// }

// void play_With_Cat(Cat *c)
// {
// 	c->makeSound();
// }
// */

// // TEST-2
// // void	play(/*Here where you need the polymorphism,
// // so here when you pass the objects the objects has a different type one `Animal`, `Dog`, `Cat`? you understand*/ Animal *obj )
// // {
// 	// obj->makeSound();
// // }
// //

// int main()
// {
// 	Dog d;
// 	Cat c;

// 	/*	TEST-1:
// 		play_With_Dog(&d);
// 		play_With_Cat(&c);
// 	*/

// 	/*TEST-2
// 		play(&d);
// 		play(&c);
// 	*/

// 	/*
// 		Animal *p = new Cat();

// 		p->makeSound();
// 	*/

// }

// --------------------------------------------------------------
// --------------------------------------------------------------




// --------------------------------------------------------------
					/* Example */
// --------------------------------------------------------------

// #include <iostream>

// class A
// {
// public:
// 	virtual void f1() { std::cout << "A::f1\n"; } // virtual
// 	virtual void f2() { std::cout << "A::f2\n"; } // virtual
// 	void g1() { std::cout << "A::g1\n"; }		  // non-virtual
// 	void g2() { std::cout << "A::g2\n"; }		  // non-virtual
// };

// class B : public A
// {
// public:
// 	void f1() { std::cout << "B::f1\n"; } // override virtual
// 	void f2() { std::cout << "B::f2\n"; } // override virtual
// 	void h1() { std::cout << "B::h1\n"; } // new non-virtual
// };

// int main()
// {
// 	B b;
// 	A *p = &b;

// 	p->f1();

// 	std::cout << "-------\n";

// 	p->f2();
// }

// --------------------------------------------------------------
// --------------------------------------------------------------


// --------------------------------------------------------------
		/* SHALLOW COPY && DEEP COPY */
// --------------------------------------------------------------



// #include <iostream>

/* SHALLOW COPY 

class	Copy
{
	private:
		int*	list;
	public:
		Copy()
		{
			list = new int[100];
			for (int i = 0; i < 100; i++)
				list[i] = -1;
		}

		void	setIndex(int ind, int val)
		{
			list[ind] = val;
		}

		void	getData(int N)
		{
			for (int i = 0; i < N; i++)
				std::cout << list[i] << " ";
			std::cout << "\n";
		}
};



int	main()
{
	Copy obj1;

	obj1.getData(5);

	Copy obj2 = obj1;
	obj2.setIndex(2, 9);
	obj1.getData(5);
	obj2.getData(5);

	return(0);
}

*/




/* DEEP COPY */

// class	Copy
// {
// 	private:
// 		int*	list;
// 	public:
// 		Copy()
// 		{
// 			list = new int[100];
// 			for (int i = 0; i < 100; i++)
// 				list[i] = -1;
// 		}

// 		Copy(const Copy &obj)
// 		{
// 			list = new int[100];
// 			for (int i = 0; i < 100; i++)
// 				list[i] = obj.list[i];
// 		}

// 		void	setIndex(int ind, int val)
// 		{
// 			list[ind] = val;
// 		}

// 		void	getData(int N)
// 		{
// 			for (int i = 0; i < N; i++)
// 				std::cout << list[i] << " ";
// 			std::cout << "\n";
// 		}
// };



// int	main()
// {
// 	Copy obj1;

// 	obj1.getData(5);

// 	Copy obj2 = obj1;
// 	obj2.setIndex(2, 9);
// 	obj1.getData(5);
// 	obj2.getData(5);

// 	return(0);
// }


// --------------------------------------------------------------
// --------------------------------------------------------------





// --------------------------------------------------------------
// --------------------------------------------------------------

	/* Why should initialize the const and &ref in initailzationlist */
// class test
// {
// 	public:
// 		const int i;
// 		test() : i(1337){};
// };





// int	main()
// {
// 	test obj1;


// 	std::cout << obj1.i << std::endl;
// }



// --------------------------------------------------------------
// --------------------------------------------------------------




// --------------------------------------------------------------
// --------------------------------------------------------------

// #include <iostream>

// class	Brain
// {
// 	public:
// 		Brain()
// 		{
// 			std::cout << "Default Constructer Called\n";
// 		}
		
// 		Brain(const Brain& other)
// 		{
// 			std::cout << "Copy Constructer\n";
// 		}

// 		~Brain()
// 		{
// 			std::cout << "Destructer Call\n";
// 		}
// };

// int	main()
// {
// 	Brain	original;

// 	Brain*	copy1 = new Brain();
// 	Brain*	copy2 = new Brain(original);
// 	Brain*	copy3= new Brain(*copy2);

// 	delete copy1;
// 	delete copy2;
// 	delete copy3;
// }





// --------------------------------------------------------------
// --------------------------------------------------------------



// class Animal {
// public:
//     ~Animal() { std::cout << "Animal destroyed\n"; }
// };

// class Dog : public Animal {
// public:
//     Dog() {}
//     ~Dog() {
//         Dog* i = new Dog();
//         std::cout << "Dog destroyed\n"; 
//     }
// };

// void f() { system("leaks a.out"); }

// int main() {
//     atexit(f);
//     const Animal* a = new Dog();
//     delete a;
// }

// --------------------------------------------------------------
// --------------------------------------------------------------

// class Shape
// {
// 	public:
// 		Shape()
// 		{
// 			std::cout << "Shape\n";
// 		}
// 		virtual	void area() = 0;
// 		virtual void draw() = 0;

// };

// class Rectangle : public Shape
// {
// 	public:
// 		Rectangle()
// 		{
// 			std::cout << "Rectangle\n";
// 		}
// 	void	area()
// 	{
// 		std::cout << "area\n";
// 	}
// 	void	draw()
// 	{
// 		std::cout << "draw\n";
// 	}

// };


// int	main()
// {
// 	// Rectangle r;

// 	Shape *s = new Rectangle();

// 	s->area();
// 	s->draw();
// }

// --------------------------------------------------------------
// --------------------------------------------------------------

// class Shape
// {
// 	public:
// 		Shape()
// 		{
// 			std::cout << "Constructer Shape\n";
// 		}
// 		virtual void	area()
// 		{
// 			std::cout << "area Shape\n";
// 		}
// 		virtual void	draw()
// 		{
// 			std::cout << "draw Shape\n";
// 		}
// 		virtual ~Shape()
// 		{
// 			std::cout << "Destructer Shape\n";
// 		}
// };

// class Rectangle : public Shape
// {
// 	public:
// 		Rectangle()
// 		{
// 			std::cout << "Constructer Rectangle\n";
// 		}
// 		void	area()
// 		{
// 			std::cout << "area Rectangle\n";
// 		}
// 		void	draw()
// 		{
// 			std::cout << "draw Rectangle\n";
// 		}
// 		~Rectangle()
// 		{
// 			std::cout << "Destructer Rectangle\n";
// 		}

// };


// int	main()
// {

// 	Shape *s = new Rectangle();

// 	s->area();
// 	s->draw();

// 	delete s;

// }



// --------------------------------------------------------------
// --------------------------------------------------------------


// #include <string>
// #include <string_view>

// class Animal
// {
// protected:
//     std::string m_name ;

//     // We're making this constructor protected because
//     // we don't want people creating Animal objects directly,
//     // but we still want derived classes to be able to use it.
//     // Animal(std::string_view name)
//     //     : m_name( name )
//     // {
//     // }

// public:
//     Animal(std::string_view name)
//         : m_name( name )
//     {
//     }
//     const std::string& getName() const { return m_name; }
//     virtual std::string_view speak() const { return "???"; }

//     virtual ~Animal(){};
// };

// class Cat: public Animal
// {
// public:
//     Cat(std::string_view name)
//         : Animal( name )
//     {
//     }

//     std::string_view speak() const  { return "Meow"; }
// };

// class Dog: public Animal
// {
// public:
//     Dog(std::string_view name)
//         : Animal( name )
//     {
//     }

//     std::string_view speak() const  { return "Woof"; }
// };

// int	main()
// {
// 	Animal a("Hello");
// }


// --------------------------------------------------------------
// --------------------------------------------------------------


#include <iostream>
#include <string>
#include <string_view>

class Animal
{
protected:
    std::string m_name ;

    // We're making this constructor protected because
    // we don't want people creating Animal objects directly,
    // but we still want derived classes to be able to use it.
    Animal(std::string_view name)
        : m_name( name )
    {
    }

public:
    const std::string& getName() const { return m_name; }
    virtual std::string_view speak() const { return "???"; }

    virtual ~Animal(){};
};

class Cow : public Animal
{
public:
    Cow(std::string_view name)
        : Animal(name)
    {
    }

    // We forgot to redefine speak
};

int main()
{
    Cow cow("Betsy");
	Animal& a(cow);
	    std::cout << a.speak(); // resolves to Cow::speak(), prints "Moo"

    // std::cout << cow.getName() << " says " << cow.speak() << '\n';

    return 0;
}