package com.cdac.exception;

import java.util.List;
import java.util.Map;
import java.util.stream.Collectors;

import org.springframework.http.HttpStatus;
import org.springframework.http.ResponseEntity;
import org.springframework.validation.FieldError;
import org.springframework.web.bind.MethodArgumentNotValidException;
import org.springframework.web.bind.annotation.ExceptionHandler;
import org.springframework.web.bind.annotation.RestControllerAdvice;

@RestControllerAdvice
public class GlobalExceptionHandler {
	//Resource not found - 400
	
	@ExceptionHandler(MethodArgumentNotValidException.class)
	public ResponseEntity<?> handleMethodArgumentNotValidException
	(MethodArgumentNotValidException e) {
		System.out.println("in handle P.L failures");
		//1. get all field errors
		List<FieldError> fieldErrors = e.getFieldErrors();
		
		//2 convert List -> Map
		Map<String,String> errorMap=fieldErrors.stream() //Stream<FieldError>
				.collect(Collectors.toMap
						(FieldError::getField,FieldError::getDefaultMessage));
		return ResponseEntity.status(HttpStatus.BAD_REQUEST)
				.body(errorMap);
		
	
}
}
