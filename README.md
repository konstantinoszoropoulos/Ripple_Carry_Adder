# Digital Circuits: Ripple Carry Adder C++ Module

---

## Overview

This repository contains a modular simulation of an **N-bit Ripple Carry Adder** implemented in C++. It demonstrates how multiple *Full Adder* circuits can be chained together to perform arithmetic on multi-bit binary numbers.

The module is designed for flexibility, allowing the user to specify the number of bits at runtime. It relies on the FullAdder module to process each bit position.

---

## Features

- **N-Bit Arithmetic**: Capable of adding binary numbers of arbitrary length (determined by user input).


- **Modular Design**: Reuses the *FullAdder* module for consistent logic.


- **Plug & Play**: Logic is encapsulated in header files for easy integration.


- **Namespace Protection**: All logic is contained within the *DigitalCircuits* namespace.

---

## File Structure

- **RippleCarryAdder.hpp**: The high-level module that iterates through bits and manages the carry propagation.


- **FullAdder.hpp**: The dependency module that handles 1-bit addition.


- **main.cpp**: A driver program that accepts user inputs for two binary numbers and displays the result.

---

## Logic Theory

A Ripple Carry Adder is constructed by cascading multiple Full Adders in series. The Carry-out ($C_{out}$) of one stage is connected directly to the Carry-in ($C_{in}$) of the next stage.

---