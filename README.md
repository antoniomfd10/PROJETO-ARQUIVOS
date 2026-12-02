# 📦 Inventory Control in C

A command-line program written in C that manages a stock of items and their quantities. All data is persisted in a plain text file (`inventory.txt`), so the inventory is kept between executions.

## 📋 Features

- ➕ **Add Item**: registers a new item, or increases the quantity if it already exists
- ➖ **Remove Item**: decreases the quantity of an item; if the amount removed equals the stock, the item is deleted from the inventory
- 📄 **List Inventory**: prints every item and its quantity
- 🚪 **Exit**: closes the program
- ✅ Input validation on the main menu (invalid options are rejected)
- ⚠️ Stock check: it is not possible to remove more than what is available

## 🛠️ Concepts used

- C language fundamentals (functions, pointers, loops, `switch`)
- File handling (`fopen`, `fscanf`, `fprintf`, `fclose`, `remove`, `rename`)
- String manipulation (`strcmp`)
- Safe update of files using a temporary file (`temp.txt`) that replaces `inventory.txt`

## ▶️ How to run

1. Clone the repository:
   ```bash
   git clone https://github.com/antoniomfd10/PROJETO-ARQUIVOS.git
   cd PROJETO-ARQUIVOS
   ```
2. Compile:
   ```bash
   gcc main.c -o inventory
   ```
3. Run:
   ```bash
   ./inventory        # Linux/macOS
   inventory.exe      # Windows
   ```

## 💡 Example

```
================================
   Inventory Control
================================
Select an option:
1. Add Item
2. Remove Item
3. List Inventory
4. Exit
Option:
1
Enter the item name: Resistor
Enter the quantity: 120
Item added successfully!
Do you want to perform another operation? (y/n): y
```

Listing the inventory:

```
================================
        Current Inventory
================================
Name: Resistor
Quantity: 120

Name: Capacitor
Quantity: 45
```

## 🗂️ How data is stored

Items are saved in `inventory.txt`, one item per pair of lines (name, then quantity):

```
Resistor
120
Capacitor
45
```

## 📁 Project structure

```
PROJETO-ARQUIVOS/
├── main.c           # Source code
├── inventory.txt    # Generated automatically when the first item is added
└── README.md
```

## ⚠️ Known limitations

- Item names cannot contain spaces (e.g., use `Blue_LED` instead of `Blue LED`)
- Item names are case-sensitive (`Resistor` and `resistor` are different items)

## 🚀 Future improvements

- Support item names with spaces
- Validate negative or zero quantities
- Search for a specific item
- Low-stock alerts
- Split the code into multiple files (`.h` / `.c`)

## 👤 Author

**Antônio Meneguci Fernandes Damando**
Electrical Engineering student at EESC-USP
[LinkedIn](https://www.linkedin.com/in/ant%C3%B4nio-meneguci-fernandes-damando-567227422/?lipi=urn%3Ali%3Apage%3Ad_flagship3_profile_view_base_contact_details%3BGC4NKK7uRFOH43ZvL%2BGLGg%3D%3D)
