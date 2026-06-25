
	animal a;
	animal *ptr;
    cat c;

	ptr= &a;
	ptr->sound();

	ptr= &c;
	ptr->sound();