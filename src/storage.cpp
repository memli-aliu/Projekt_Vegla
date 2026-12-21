return;
    }

    items.clear();

    Item item;

    while (file >> item.id
                >> quoted(item.name)
                >> quoted(item.category)
                >> quoted(item.location)
                >> quoted(item.description)
                >> quoted(item.status)) {

        items.push_back(item);
    }

    file.close();

    cout << "Te dhenat u ngarkuan me sukses!" << endl;
}