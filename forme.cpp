#include <iostream>
using namespace std;

class Forma;
class Dreptunghi;
class Patrat;

class Punct
{
	double x = 0;
	double y = 0;

public:
	Punct()
	{

	}

	Punct(double _x, double _y)
	{
		if (_x>0)
		{
			this->x = _x;
		}

		if (_y>0)
		{
			this->y = _y;
		}
	}

	Punct(const Punct& p)
	{
		if (p.x > 0)
		{
			this->x = p.x;
		}

		if (p.y > 0)
		{
			this->y = p.y;
		}
	}

	Punct& operator= (const Punct& p)
	{
		if(this != &p)
		{
			if (p.x > 0)
			{
				this->x = p.x;
			}

			if (p.y > 0)
			{
				this->y = p.y;
			}
		}

		return *this;
	}

	~Punct()
	{

	}

	friend istream& operator>> (istream& in, Punct& p);
	friend ostream& operator<< (ostream& out, const Punct& p);

	friend Forma;
	friend Dreptunghi;
	friend Patrat;
};

istream& operator>> (istream& in, Punct& p)
{	
	cout << "\n Coordonata x: ";
	in >> p.x;

	cout << " Coordonata y: ";
	in >> p.y;

	return in;
}

ostream& operator<< (ostream& out, const Punct& p)
{
	out << "\n-----------------------------------------";
	out << "\n Coordonata x: ";
	out << p.x;

	out << "\n Coordonata y: ";
	out << p.y;
	out << "\n-----------------------------------------";

	return out;
}

class Forma
{
protected:
	// colt stanga jos
	Punct* p = nullptr;

public:
	Forma()
	{

	}

	Forma(Punct* _p)
	{
		this->p = _p;
	}

	Forma(const Forma& f)
	{
		this->p = f.p;
	}

	Forma& operator= (const Forma& f)
	{
		if(this != &f)
		{
			this->p = f.p;
		}

		return *this;
	}

	virtual double calculArie() = 0;

	virtual double getColtDr() = 0;

	virtual void citire(istream& in)
	{
		cout << "\n Punct: ";
		in >> *this->p;
	}

	virtual void afisare(ostream& out) const
	{
		out << "\n Punct: ";
		out << *this->p;
	}

	~Forma()
	{

	}

	friend istream& operator>> (istream& in, Forma& f);
	friend ostream& operator<< (ostream& out, const Forma& f);
};

istream& operator>> (istream& in, Forma& f)
{	
	f.citire(in);

	return in;
}

ostream& operator<< (ostream& out, const Forma& f)
{
	f.afisare(out);

	return out;
}

class Dreptunghi : public Forma
{
	double lungime = 0;
	double latime = 0;

public:
	Dreptunghi() : Forma()
	{

	}

	Dreptunghi(Punct* _p) : Forma(_p)
	{
		
	}

	Dreptunghi(Punct* _p, double _lungime, double _latime) : Forma(_p)
	{
		if (_lungime > 0 && _latime > 0)
		{
			this->lungime = _lungime;
			this->latime = _latime;
		}
	}

	Dreptunghi(const Dreptunghi& d) : Forma(d)
	{
		if (d.lungime > 0 && d.latime > 0)
		{
			this->lungime = d.lungime;
			this->latime = d.latime;
		}
	}

	Dreptunghi& operator= (const Dreptunghi& d)
	{
		if(this != &d)
		{
			if (d.lungime > 0 && d.latime > 0)
			{
				this->lungime = d.lungime;
				this->latime = d.latime;
			}
		}

		return *this;
	}

	double calculArie() override
	{
		return this->latime * this->lungime;
	}

	double getColtDr() override
	{
		return this->p->x + this->lungime;
	}

	void citire(istream& in) override
	{
		cout << "\n-------------- DREPTUNGHI ---------------";
		Forma::citire(in);

		cout << "\n Lungime: ";
		in >> this->lungime;

		cout << " Latime: ";
		in >> this->latime;
	}

	void afisare(ostream& out) const override
	{
		out << "\n\n=========================================";
		out << "\n-------------- DREPTUNGHI ---------------";
		Forma::afisare(out);

		out << "\n Laturi: ";
		out << "\n-----------------------------------------";
		out << "\n Lungime: ";
		out << this->lungime;

		out << "\n Latime: ";
		out << this->latime;
		out << "\n-----------------------------------------";
	}

	~Dreptunghi()
	{

	}

	friend istream& operator>> (istream& in, Dreptunghi& d);
	friend ostream& operator<< (ostream& out, const Dreptunghi& d);
};

istream& operator>> (istream& in, Dreptunghi& d)
{
	d.citire(in);

	return in;
}

ostream& operator<< (ostream& out, const Dreptunghi& d)
{
	d.afisare(out);

	return out;
}

class Patrat : public Forma
{
	double latura = 0;

public:
	Patrat() : Forma()
	{

	}

	Patrat(Punct* _p) : Forma(_p)
	{

	}

	Patrat(Punct* _p, double _latura) : Forma(_p)
	{
		if (_latura > 0)
		{
			this->latura = _latura;
		}
	}

	Patrat(const Patrat& patr) : Forma(patr)
	{
		if (patr.latura > 0)
		{
			this->latura = patr.latura;
		}
	}

	Patrat& operator= (const Patrat& patr)
	{
		if(this != &patr)
		{
			if (patr.latura > 0)
			{
				this->latura = patr.latura;
			}
		}

		return *this;
	}

	double calculArie() override
	{
		return pow(this->latura, 2);
	}

	double getColtDr() override
	{
		return this->p->x + this->latura;
	}

	void citire(istream& in) override
	{
		cout << "\n----------------- PATRAT ------------------";
		Forma::citire(in);

		cout << "\n Latura: ";
		in >> this->latura;
	}

	void afisare(ostream& out) const override
	{
		out << "\n\n=========================================";
		out << "\n---------------- PATRAT -----------------";
		Forma::afisare(out);

		out << "\n-----------------------------------------";
		out << "\n Latura: ";
		out << this->latura;
		out << "\n-----------------------------------------";
	}

	~Patrat()
	{

	}

	friend istream& operator>> (istream& in, Patrat& patr);
	friend ostream& operator<< (ostream& out, const Patrat& patr);
};

istream& operator>> (istream& in, Patrat& patr)
{
	patr.citire(in);

	return in;
}

ostream& operator<< (ostream& out, const Patrat& patr)
{
	patr.afisare(out);

	return out;
}

int main()
{
	Punct p;

	Dreptunghi d(&p);
	Patrat patr(&p);

	Forma* v[] = { &d, &patr };
	for (int i = 0; i < 2; i++)
	{
		cin >> *v[i];
	}
	for (int i = 0; i < 2; i++)
	{
		cout << *v[i];
	}


	cout << endl;

	return 0;

}
