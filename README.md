# CSV Lab Log Manager

[English](#english) | [Italiano](#italiano)

## English

A command line C program that manages the energy consumption of school laboratories stored in a CSV file.

### Features

- Loads the records from a CSV file at startup
- Prints all laboratories
- Sorts them by energy consumption, then by hours of use (Bubble Sort)
- Searches a laboratory by name (linear search)
- Adds a new laboratory and appends it to the CSV file
- Exports a summary with the total consumption to `report.txt`

### Project structure

| File | Content |
|---|---|
| `main.c` | Argument check and menu |
| `laboratory.h` / `laboratory.c` | `Laboratory` struct, dynamic array, file loading, saving and report |
| `algorithms.h` / `algorithms.c` | Sorting, searching and printing |
| `laboratories.csv` | Sample data |
| `Makefile` | Build rules |

### Build and run

```bash
make
./app laboratories.csv
```

Use `make clean` to remove the generated files.

### CSV format

One record per line: `Name;ConsumptionKwh;Hours`

```
Info1;12.5;4
Chimica;30.2;6
Fisica;8.7;2
```

Names typed in the menu cannot contain spaces.

### Memory management

The laboratories are stored in a heap array that doubles its capacity with `realloc` when full. It is released with `free` before the program ends.

## Italiano

Un programma C da riga di comando che gestisce i consumi energetici dei laboratori scolastici salvati in un file CSV.

### Funzionalità

- Carica i record da un file CSV all'avvio
- Stampa tutti i laboratori
- Li ordina per consumo energetico, poi per ore di utilizzo (Bubble Sort)
- Cerca un laboratorio per nome (ricerca lineare)
- Aggiunge un nuovo laboratorio e lo scrive in fondo al file CSV
- Esporta in `report.txt` un riepilogo con il consumo totale

### Struttura del progetto

| File | Contenuto |
|---|---|
| `main.c` | Controllo degli argomenti e menu |
| `laboratory.h` / `laboratory.c` | Struct `Laboratory`, array dinamico, caricamento, salvataggio e report |
| `algorithms.h` / `algorithms.c` | Ordinamento, ricerca e stampa |
| `laboratories.csv` | Dati di esempio |
| `Makefile` | Regole di compilazione |

### Compilazione ed esecuzione

```bash
make
./app laboratories.csv
```

Con `make clean` si cancellano i file generati.

### Formato del CSV

Un record per riga: `NomeLab;ConsumoKwh;OreUtilizzo`

I nomi inseriti dal menu non possono contenere spazi.

### Gestione della memoria

I laboratori sono salvati in un array sullo heap che raddoppia la capacità con `realloc` quando è pieno. Viene liberato con `free` prima della chiusura.
